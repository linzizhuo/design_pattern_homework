/**
 * Project Untitled
 */


#ifndef _PROTOTYPE_H
#define _PROTOTYPE_H
#include<iostream>

class Prototype {
public: 
  std::string name;
  virtual std::shared_ptr<Prototype> clone()=0;
};

#endif //_PROTOTYPE_H