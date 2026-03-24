#include <iostream>
#include "Order.h"
using namespace std;
#include"Operator.h"
#include "OrderCommand.h"
int main() {
  Order order;
  Operator opr;
  order.setId(1);
  order.setMap("不知道", 1);
  order.setMap("知道", 2);

  auto x = OrderCommand(opr, order);
  x.execute();

  return 0;
}