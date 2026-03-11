#include <iostream>
using namespace std;
#include"process.h"
#include"ConcretePrototypeA.h"
#include"PrototypeManager.h"
int main() {
  auto p = PrototypeManager::getPrototypeManager();
  return 0;
}