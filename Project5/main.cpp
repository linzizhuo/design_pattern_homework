#include <iostream>
#include "Factory.h"
#include"AppleFactory.h"
using namespace std;

int main() {
  // ¹¤³§
  shared_ptr<Factory> af = make_shared<AppleFactory>();
  auto x = af->CreateFruit();
  x->eat();
  return 0;
}