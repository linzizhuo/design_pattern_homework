/**
 * Project Untitled
 */


#ifndef _BFACTORY_H
#define _BFACTORY_H

#include "Factory.h"
#include"Banana.h"
#include"Tomato.h"

class BFactory: public Factory {
  Fruit* CreateFruit()
  {
    return new Banana();
  }

  Vegatables* CreateVegatables()
  {
    return new Tomato();
  }
};

#endif //_BFACTORY_H