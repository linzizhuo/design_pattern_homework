/**
 * Project Untitled
 */


#ifndef _AFACTORY_H
#define _AFACTORY_H

#include "Factory.h"
#include "Apple.h"
#include "Cabbage.h"
class AFactory: public Factory {

  Fruit* CreateFruit()
  {
    return new Apple();
  }

  Vegatables* CreateVegatables()
  {
    return new Cabbage();
  }
};

#endif //_AFACTORY_H