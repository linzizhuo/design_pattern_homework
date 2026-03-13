/**
 * Project Untitled
 */


#ifndef _CAKE_H
#define _CAKE_H

#include "BirthdayCake.h"


class Cake: public BirthdayCake {
  std::string show() {
    return "这是一个蛋糕";
  }
};

#endif //_CAKE_H