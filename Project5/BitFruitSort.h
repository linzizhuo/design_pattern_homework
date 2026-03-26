#pragma once
#include "FruitSort.h"
class BitFruitSort : public FruitSort
{
public:
  BitFruitSort(int weight) : FruitSort::FruitSort(weight) {
  }
protected:
  void pushBox(std::string fruit) {
    fruitBox.push_back(fruit);
  }
};

