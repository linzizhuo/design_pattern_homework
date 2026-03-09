/**
 * Project Untitled
 */


#ifndef _MEAL_H
#define _MEAL_H
#include<iostream>

class Meal {
public: 
    
/**
 * @param food
 */
  void setFood(std::string food)
  {
    this->food = food;
  }
    
/**
 * @param drink
 */
void setDrink(std::string drink)
{
    this->drink = drink;
  }

std::string getFood()
{
  return food;
}
    
std::string getDrink()
{
  return drink;
}
private: 
  std::string food;
  std::string drink;
};

#endif //_MEAL_H