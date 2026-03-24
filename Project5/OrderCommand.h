/**
 * Project Untitled
 */


#ifndef _ORDERCOMMAND_H
#define _ORDERCOMMAND_H

#include "Command.h"
#include"Operator.h"
#include"Order.h"
#include<iostream>
class OrderCommand: public Command {
public: 
    
/**
 * @param receiver
 * @param order
 */
  OrderCommand(Operator receiver, Order order) {
    this->receiver = receiver;
    this->order = order;
  }

  void execute() {
    std::cout << order.getId() << std::endl;
    receiver.MarkFruit(order);
  }

private: 
    Operator receiver;
    Order order;
};

#endif //_ORDERCOMMAND_H