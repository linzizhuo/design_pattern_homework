/**
 * Project Untitled
 */


#ifndef _FAN_H
#define _FAN_H
#include<iostream>
class Fan {
public: 
    
  void on() {
    std::cout << "Fan is on\n";
  }
    
  void off() {
    std::cout << "Fan is off\n";
  }
};

#endif //_FAN_H