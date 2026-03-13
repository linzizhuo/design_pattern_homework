/**
 * Project Untitled
 */


#ifndef _DECORATING_H
#define _DECORATING_H

#include "BirthdayCake.h"


class Decorating: public BirthdayCake {
protected:
  std::shared_ptr<BirthdayCake> p;
public:
  Decorating(std::shared_ptr<BirthdayCake> p) {
    this->p = p;
  }
  std::string show() {
    return p->show();
  }
};

#endif //_DECORATING_H