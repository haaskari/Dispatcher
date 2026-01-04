#include "Module.hpp"


namespace siemens
{
namespace dispatcher
{

  CModule::CModule()
  {

  }

  void CModule::get_data(std::span<char, frame_size> const& output)
  {
   //stub implementations of the function get_data
   // Assuming the vector be the hardware resouce
   // Reading the data after every 100ms
   std::cout << " get_data called ----------" << std::endl;
   m_Queue_mutex.lock();
   if (m_inQueue.size() > 0)
   {
    m_inQueue.front();
   }
   
   m_Queue_mutex.unlock();
  
  }

  void CModule::send_data(std::span<const char, frame_size> const& output)
  { 
   //stub implementations of the function set_data
   // Assuming the vector be the hardware resource
   // Set the data after every 10ms
   std::cout << " set_data called ----------" << std::endl;
   m_Queue_mutex.lock();
   m_inQueue.assign(output.begin(), output.end());
   m_Queue_mutex.unlock();
  }  

  CModule::~CModule() 
  {
   
  }

  CModule* GetCModuleObj()
  {
    static CModule obj;
    return &obj;
  }
}
}