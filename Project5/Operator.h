/**
 * Project Untitled
 */


#ifndef _OPERRATOR_H
#define _OPERRATOR_H
#include"Order.h"
class Operator {
public: 
    
/**
 * @param order Order
 */
  void MarkFruit(Order& order) {
    for (auto x : order.getMap()) {
      std::cout << x.first << ' ' << x.second << std::endl;
    }
    puts("黑暗料理制作完毕");
  }
};

#endif //_OPERRATOR_H