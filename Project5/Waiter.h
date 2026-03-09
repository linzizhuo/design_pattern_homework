/**
 * Project Untitled
 */


#include <memory>
#include"MealBuilder.h"
#ifndef _WAITER_H
#define _WAITER_H

class Waiter {
public: 
    
/**
 * @param md
 */
  void setMealBulider(std::shared_ptr<MealBuilder> mb)
  {
    this->mb = mb;
  }
    
  Meal construct()
  {
    mb->buildDrink();
    mb->buildFood();
    return mb->getMeal();
  }
private: 
  std::shared_ptr<MealBuilder> mb;
};

#endif //_WAITER_H