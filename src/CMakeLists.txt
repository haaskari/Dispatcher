project (AudioVideoDispatcher LANGUAGES CXX)
set (CMAKE_CXX_STANDARD 20)
set (CMAKE_CXX_EXTENSIONS OFF)
set (CMAKE_CXX_STANDARD_REQUIRED ON)


include_directories(${CMAKE_CURRENT_SOURCE_DIR}/../include)

set(AudioVideoDispatcher
 Consumer.hpp
 Consumer.cpp
 Producer.hpp
 Producer.cpp
 Module.hpp
 Module.cpp
 main.cpp
 )
 
 
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/../bin")

add_executable(${PROJECT_NAME} ${AudioVideoDispatcher})
  
  
 
