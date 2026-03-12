#include <iostream>
using namespace std;
#include"OldJuicer.h"
#include"AdapterPort.h"
int main() {
  auto nj = AdapterPort();
  cout<<nj.newPort("Æ»¹û", "·¬ÇÑ");
  return 0;
}