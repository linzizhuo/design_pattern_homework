/**
 * Project Untitled
 */


#ifndef _CONCRETEPROTOTYPEA_H
#define _CONCRETEPROTOTYPEA_H

#include "Prototype.h"


class ConcretePrototypeA: public Prototype {
  
public: 
  
  std::shared_ptr<Prototype> clone()
  {
    auto p = std::make_shared<ConcretePrototypeA>(); // 创建一个对象
    p->name = "A"; // 进行拷贝
    return p; // 返回
  }
};

#endif //_CONCRETEPROTOTYPEA_H