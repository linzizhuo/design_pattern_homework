#include <iostream>
using namespace std;
#include"Pen.h"
#include "SmallPen.h"
#include"Red.h"
int main() {
  std::shared_ptr<Pen> p = std::make_shared<SmallPen>();
  auto c = std::make_shared<Red>();
  p->setColor(c);
  p->draw("²»ÖªµÀ");
  return 0;
}