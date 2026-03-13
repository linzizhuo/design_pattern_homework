/**
 * Project Untitled
 */


#ifndef _APPLE_H
#define _APPLE_H

#include "MyElement.h"
#include<iostream>

class Apple: public MyElement {
public: 
  void eat()
  {
    std::cout << "³ÔÆ»¹û";
  }
};

#endif //_APPLE_H