#include <iostream>
#include "BitFruitSort.h"
using namespace std;

int main() {
  auto x = std::make_shared<BitFruitSort>(18);
  auto y = std::make_shared<BitFruitSort>(17);
  x->setNextSort(y.get());
  x->sendFruit(18, "Æ»¹û");
  x->sendFruit(17, "Ïã½¶");

  x->getFruitSort();
  y->getFruitSort();

  return 0;
}