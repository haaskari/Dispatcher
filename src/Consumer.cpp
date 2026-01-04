#include "Consumer.hpp"


namespace siemens
{
namespace dispatcher
{

  CConsumer::CConsumer() 
  { 
  //char array allocated at heap to avoid stack overflow exception    
    charArray = new char[frame_size];
    m_isProcessQueueThreadRunning = false;
  }

  void CConsumer::send_data()
  {
    while (!m_isProcessQueueThreadRunning)
    {
      std::span<const char, frame_size>  output(charArray, frame_size);
      GetCModuleObj()->send_data(output);
      std::this_thread::sleep_for(std::chrono::milliseconds(10));
    }
  }

  void CConsumer::Start()
  {
     m_isProcessQueueThreadRunning =false;
     dequeueThread = std::thread(&CConsumer::send_data, this);
  }

  void CConsumer::Stop()
  {
    m_isProcessQueueThreadRunning = true;;
    std::cout << "thread stopped\n";
    dequeueThread.join();
  }

  CConsumer::~CConsumer()
  {
    delete charArray;
  }
 }
}