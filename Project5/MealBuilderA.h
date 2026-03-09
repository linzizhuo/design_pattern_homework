/**
 * Project Untitled
 */


#ifndef _MEALBUILDERA_H
#define _MEALBUILDERA_H

#include "MealBuilder.h"


class MealBuilderA: public MealBuilder {
public: 
    
  void buildFood()
  {
    meal.setFood("∫∫±§");
  }
    
  void buildDrink()
  {
    meal.setDrink("ø…¿÷");
  }
};

#endif //_MEALBUILDERA_H