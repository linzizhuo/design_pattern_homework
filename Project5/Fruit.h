/**
 * Project Untitled
 */


#ifndef _FRUIT_H
#define _FRUIT_H

#include "Decorating.h"


class Fruit: public Decorating {
public:
  Fruit(std::shared_ptr<BirthdayCake> p):Decorating(p) {
  }
  std::string show() {
    return Decorating::show();
  }
  std::string PutFruit(){
    return "¼ÓË®¹û";
  }
};

#endif //_FRUIT_H