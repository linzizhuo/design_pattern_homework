/**
 * Project Untitled
 */


#ifndef _BANANA_H
#define _BANANA_H

#include "Fruit.h"
#include <iostream>


class Banana: public Fruit {
public:
  void eat()
  {
    std::cout << "eat Banana" << std::endl;
  }
};

#endif //_BANANA_H