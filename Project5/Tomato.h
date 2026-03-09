/**
 * Project Untitled
 */


#ifndef _TOMATO_H
#define _TOMATO_H

#include "Vegatables.h"
#include<iostream>

class Tomato: public Vegatables {
public:
  void eat()
  {
    std::cout << "eat Tomato" << std::endl;
  }
};

#endif //_TOMATO_H