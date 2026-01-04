#ifndef _CONSUMER_H_
#define _CONSUMER_H_



#include "Module.hpp"

namespace siemens
{
namespace dispatcher
{

 class CConsumer 
 {
 public:
  /**
  * CTR
  */
  CConsumer();
  /**
  * DTR
  */
  ~CConsumer();
  /**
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
  void send_data();


 private:
  guarded_thread dequeueThread;
  bool m_isProcessQueueThreadRunning;
  char* charArray;
 };

}
}
#endif