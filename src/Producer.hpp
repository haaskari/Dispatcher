#ifndef _PRODUCER_H_
#define _PRODUCER_H_

#include "../include/SensorSignal.hpp"
#include "Module.hpp"

namespace siemens
{
namespace dispatcher
{

 class CProducer 
 {
 public:
  /**
  * CTR
  */
  CProducer();
  /**
  * DTR
  */
  ~CProducer();
  /**
  * start thread
  */
  void Start();
  /**
  * stop thread
  */
  void Stop();

 private:
  /**
 * Interface Call
 */
  void get_data();

 private:
     guarded_thread dequeueThread;
     bool m_isProcessQueueThreadRunning;
     char* charArray;
 };

}
}
#endif