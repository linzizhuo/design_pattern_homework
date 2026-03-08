/**
 * Project Untitled
 */


#ifndef _APPLEFACTORY_H
#define _APPLEFACTORY_H

#include "Factory.h"

 //{
 //  if (name == "Apple")
 //    return std::make_shared<Apple>();
 //  else if (name == "Banana");
 //  return std::make_shared<Banana>();
 //  return nullptr;
 // }


class AppleFactory: public Factory {
public: 
    
/**
 * @param string
 */
  std::shared_ptr<Fruit> CreateFruit() {
    return std::make_shared<Apple>();
  }
};

#endif //_APPLEFACTORY_H