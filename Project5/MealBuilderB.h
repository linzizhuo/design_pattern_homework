/**
 * Project Untitled
 */


#ifndef _MEALBUILDERB_H
#define _MEALBUILDERB_H

#include "MealBuilder.h"


class MealBuilderB: public MealBuilder {
public: 
  void buildFood()
  {
    meal.setFood("Õ¨¼¦");
  }

  void buildDrink()
  {
    meal.setDrink("Ñ©±Ì");
  }
};

#endif //_MEALBUILDERB_H