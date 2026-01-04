
/*
  @berif Programming task of creating two seperate threads which calls the 
         the 'Set_Data' and `Get_Data` fuction of the interface at different speed   
*/
#include <iostream>
#include "Consumer.hpp"
#include "Producer.hpp"

using namespace siemens::dispatcher;

int main()
{
    CConsumer c1;
    CProducer p1;
    c1.Start();
    p1.Start();
    std::this_thread::sleep_for(std::chrono::milliseconds(1000*10));
    c1.Stop();
    p1.Stop();
    return 0;   
   
}

