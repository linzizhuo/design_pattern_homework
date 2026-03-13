/**
 * Project Untitled
 */


#ifndef _PLATE_H
#define _PLATE_H

#include "MyElement.h"
#include<iostream>
#include<memory>
#include<vector>
class Plate: public MyElement {
private:
  std::vector<std::shared_ptr<MyElement>> list;
public: 
    
  void eat()
  {
    for (auto x : list)
      x->eat();
  }
    
/**
 * @param emement
 */
void add(std::shared_ptr<MyElement> ptr)
{
  list.push_back(ptr);
}
    
/**
 * @param element
 */
void remove(std::shared_ptr<MyElement>)
{
}
};

#endif //_PLATE_H