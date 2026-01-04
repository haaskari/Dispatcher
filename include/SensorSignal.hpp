#ifndef _SENSOR_SIGNAL_H_
#define _SENSOR_SIGNAL_H_

#include <cstdint>
#include <iostream>
#include <mutex>
#include <deque>
#include <vector>
#include <thread>
#include <span>


namespace siemens
{
namespace dispatcher
{
 constexpr size_t frame_size = 16 * 1024 * 1024;
 
 // RAII implemented thread structure

 struct guarded_thread:std::thread 
 {
     using thread::thread;
     using thread::operator=;
     guarded_thread() { if (joinable())join(); }
 };
 
}
}
#endif