#include <iostream>
using namespace std;
#include"process.h"
#include"ConcretePrototypeA.h"
int main() {
  ConcretePrototypeA a;
  auto p = a.clone();
  cout << p->name << endl;
  return 0;
}