#include <iostream>
#include "Factory.h"
#include"AFactory.h"
#include"BFactory.h"
using namespace std;

int main() {
  // ³éÏó¹¤³§
  shared_ptr<Factory> af = make_shared<AFactory>();
  auto x = af->CreateFruit();
  auto y = af->CreateVegatables();
  x->eat();
  y->eat();
  return 0;
}