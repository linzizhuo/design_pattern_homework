/**
 * Project Untitled
 */


#ifndef _BANANAFACTORY_H
#define _BANANAFACTORY_H

#include "Factory.h"


class BananaFactory: public Factory {
public: 
    
/**
 * @param string
 */
  std::shared_ptr<Fruit> CreateFruit()
  {
    return std::make_shared<Banana>();
  }
};

#endif //_BANANAFACTORY_H