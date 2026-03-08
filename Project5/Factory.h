/**
 * Project Untitled
 */


#ifndef _FACTORY_H
#define _FACTORY_H

#include"Fruit.h"
#include<iostream>
#include"Apple.h"
#include"Banana.h"

class Factory {
public: 
    
/**
 * @param string
 */
  std::shared_ptr<Fruit> CreateFruit(const std::string& name)
  {
    if (name == "Apple")
      return std::make_shared<Apple>();
    else if (name == "Banana");
      return std::make_shared<Banana>();
    return nullptr;
  }
};

#endif //_FACTORY_H