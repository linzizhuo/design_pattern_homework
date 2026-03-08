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
  virtual std::shared_ptr<Fruit> CreateFruit() = 0;

};

#endif //_FACTORY_H