/**
 * Project Untitled
 */


#ifndef _LIGHT_H
#define _LIGHT_H
#include<iostream>
class Light {
public: 
    
/**
 * @param position
 */
  Light(std::string position="Light") {
    this->position = position;
  }
    
  void on() {
    std::cout<< position << " is on\n";
  }
    
  void off() {
    std::cout<< position << " is off\n";
  }
private: 
    std::string position;
};

#endif //_LIGHT_H