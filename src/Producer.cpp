#include "Producer.hpp"


namespace siemens
{
namespace dispatcher
{

  CProducer::CProducer() 
  {
  //char array allocated at heap to avoid stack overflow exception
    charArray = new char[frame_size];
    m_isProcessQueueThreadRunning = false;
  }

  void CProducer::get_data()
  {
    while (!m_isProcessQueueThreadRunning)
    {
     std::span< char, frame_size>  output(charArray, frame_size);
     GetCModuleObj()->get_data(output);
     std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
  }

  void CProducer::Start()
  {
    m_isProcessQueueThreadRunning =false;
    dequeueThread = std::thread(&CProducer::get_data, this);
  }

  void CProducer::Stop()
  {
    m_isProcessQueueThreadRunning = true;;
    std::cout << "thread stopped\n";
    dequeueThread.join();
  }

  CProducer::~CProducer()
   {
    delete charArray;
   }
}
}