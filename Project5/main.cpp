#include <iostream>
using namespace std;
#include"Cake.h"
#include"Fruit.h"
int main() {
  auto c = std::make_shared<Cake>();
  auto f = std::make_shared<Fruit>(c);
  cout << f->PutFruit() << f->show() << endl;

  return 0;
}