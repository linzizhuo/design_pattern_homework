#include <iostream>
#include "Factory.h"
using namespace std;

int main() {
  Factory fa;

  auto x = fa.CreateFruit("Apple");
  x->eat();
  return 0;
}