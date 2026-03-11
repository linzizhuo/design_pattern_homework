/**
 * Project Untitled
 */


#ifndef _CONCRETEPROTOTYPEB_H
#define _CONCRETEPROTOTYPEB_H

#include "Prototype.h"


class ConcretePrototypeB: public Prototype {
public: 
    
  std::shared_ptr<Prototype> clone()
  {
    auto p = std::make_shared<ConcretePrototypeB>(); // 创建一个对象
    p->name = "B";
    return p;
  }
};

#endif //_CONCRETEPROTOTYPEB_H