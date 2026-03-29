#include <iostream>

// 抽象类：定义模板方法和原语操作
class AbstractIntegral {
public:
  // 模板方法：计算定积分的近似值（算法骨架）
  double approximate(double a, double b, int n) {
    double h = stepLength(a, b, n);  // 原语操作1：计算步长（有默认实现）
    double sum = 0.0;
    for (int i = 1; i <= n; ++i) {
      double x = a + i * h;         // 计算当前点的x值
      double fx = f(x);             // 原语操作2：计算函数值（纯虚函数）
      double prod = multiply(fx, h);// 原语操作3：计算乘积（纯虚函数）
      sum += prod;
    }
    return sum;
  }

  virtual ~AbstractIntegral() {}

protected:
  // 原语操作1：计算步长，默认实现为 (b-a)/n
  virtual double stepLength(double a, double b, int n) {
    return (b - a) / n;
  }

  // 原语操作2：计算被积函数值，纯虚函数，子类必须实现
  virtual double f(double x) = 0;

  // 原语操作3：计算乘积，纯虚函数，子类必须实现
  virtual double multiply(double fx, double h) = 0;
};

// 具体类：实现具体的原语操作
class ConcreteIntegral : public AbstractIntegral {
protected:
  // 实现原语操作2：计算被积函数 f(x)，这里以 f(x) = x^2 为例
  double f(double x) override {
    return x * x;  // 可根据需要修改为其他函数
  }

  // 实现原语操作3：计算乘积，这里按公式实现为 f(x) * h
  double multiply(double fx, double h) override {
    return fx * h;
  }
};

int main() {
  ConcreteIntegral integral;
  double a = 0.0;   // 积分下限
  double b = 1.0;   // 积分上限
  int n = 10000;    // 分割数，n越大越精确

  double result = integral.approximate(a, b, n);
  std::cout << "定积分近似值（n=" << n << "）: " << result << std::endl;

  return 0;
}