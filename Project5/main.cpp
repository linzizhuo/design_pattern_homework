#include <iostream>
using namespace std;
#include"Waiter.h"
#include"MealBuilderA.h"
#include"MealBuilderB.h"
int main() {
  auto x = make_shared<MealBuilderB>();
  Waiter y;
  y.setMealBulider(x);
  auto z = y.construct();

  cout << z.getDrink() << ' ' << z.getFood() << endl;

  return 0;
}