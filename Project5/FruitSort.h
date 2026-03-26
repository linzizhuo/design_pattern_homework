#include <iostream>
#include <string>
#include<vector>
class FruitSort {
  FruitSort* nextFruitSort;
  int weight;
protected:   
  std::vector<std::string> fruitBox;    
  
public:
  FruitSort(int weight): weight(weight), nextFruitSort(nullptr) {
  }
  void getFruitSort() {
    std::cout << "weight=" << weight<<std::endl;
    std::cout << "fruitBoxSize=" << fruitBox.size() << std::endl;
  }

  void setNextSort(FruitSort* next) {
    this->nextFruitSort = next;
  }
  void sendFruit(int weight, std::string name) {
    if (this->weight == weight)
      pushBox(name);
    else if(nextFruitSort)
      nextFruitSort->sendFruit(weight, name);
  }
protected:
  virtual void pushBox(std::string fruit) = 0;

};