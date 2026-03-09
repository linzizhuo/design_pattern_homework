/**
 * Project Untitled
 */


#ifndef _MEALBUILDER_H
#define _MEALBUILDER_H
#include"Meal.h"

class MealBuilder {
public: 
    
virtual void buildFood() = 0;
    
virtual void buildDrink() = 0;
    
Meal getMeal()
{
  return meal;
}
protected: 
    Meal meal;
};

#endif //_MEALBUILDER_H