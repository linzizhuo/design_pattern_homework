/**
 * Project Untitled
 */


#ifndef _APPLE_H
#define _APPLE_H

#include "Fruit.h"
#include<iostream>

class Apple: public Fruit {
public:
  void eat()
  {
    std::cout << "eat Apple" << std::endl;
  }
};

#endif //_APPLE_H