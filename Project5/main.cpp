#include <iostream>
using namespace std;
#include"Apple.h"
#include"MyElement.h"
#include"Plate.h"
int main() {
  auto p = std::make_shared<Plate>();
  p->add(std::make_shared<Apple>());
  p->add(std::make_shared<Apple>());
  p->eat();

  return 0;
}