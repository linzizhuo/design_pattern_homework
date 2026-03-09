/**
 * Project Untitled
 */


#ifndef _FACTORY_H
#define _FACTORY_H
#include"Fruit.h"
#include"Vegatables.h"
class Factory {
public: 
    
  virtual Fruit* CreateFruit() = 0;
    
  virtual Vegatables* CreateVegatables() = 0;
};

#endif //_FACTORY_H