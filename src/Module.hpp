#ifndef _MODULE_H_
#define _MODULE_H_


#include "../include/SensorSignal.hpp"
#include <span>


namespace siemens
{
namespace dispatcher
 {

  class CModule {
  public:

    CModule();
    ~CModule();
    void             get_data(std::span<char, frame_size> const& output);
    void             send_data(std::span<const char, frame_size> const& output);


  private:
    std::vector<char> m_inQueue;
    std::mutex m_Queue_mutex;
  };
  //Singleton Object
  extern CModule* GetCModuleObj();
 }

}
#endif