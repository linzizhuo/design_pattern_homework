/**
 * Project Untitled
 */


#ifndef _CABBAGE_H
#define _CABBAGE_H

#include "Vegatables.h"
#include<iostream>

class Cabbage: public Vegatables {
public:
  void eat()
  {
    std::cout << "eat Cabbage" << std::endl;
  }
};

#endif //_CABBAGE_H