#include <iostream>
#include <string>

// 策略接口：切水果策略
class ICutFruit {
public:
  virtual void CutStrategy(const std::string& fruitname) = 0;
  virtual ~ICutFruit() = default;
};

// 具体策略：水果刀切法
class FruitKnife : public ICutFruit {
public:
  void CutStrategy(const std::string& fruitname) override {
    std::cout << "使用水果刀切" << fruitname << std::endl;
  }
};

// 具体策略：多刃切法
class MultiBlade : public ICutFruit {
public:
  void CutStrategy(const std::string& fruitname) override {
    std::cout << "使用多刃刀切" << fruitname << std::endl;
  }
};

// 具体策略：水平切法
class HoriBlade : public ICutFruit {
public:
  void CutStrategy(const std::string& fruitname) override {
    std::cout << "使用水平刀切" << fruitname << std::endl;
  }
};

// 上下文类：厨师
class Chef {
private:
  ICutFruit* cutMethod;  // 切水果策略

public:
  Chef() : cutMethod(nullptr) {}

  // 设置切水果策略
  void SetCutMethod(ICutFruit* method) {
    cutMethod = method;
  }

  // 执行切水果操作
  void CutFruit(const std::string& fruitname) {
    if (cutMethod != nullptr) {
      cutMethod->CutStrategy(fruitname);
    }
    else {
      std::cout << "请先设置切水果策略！" << std::endl;
    }
  }

  ~Chef() {
    // 注意：这里不删除cutMethod，因为所有权可能不属于Chef
    // 实际使用中建议使用智能指针管理内存
  }
};

// 示例用法
int main() {
  // 创建厨师
  Chef chef;

  // 创建不同的切水果策略
  FruitKnife knife;
  MultiBlade multiBlade;
  HoriBlade horiBlade;

  std::cout << "=== 使用水果刀切水果 ===" << std::endl;
  chef.SetCutMethod(&knife);
  chef.CutFruit("苹果");

  std::cout << "\n=== 使用多刃刀切水果 ===" << std::endl;
  chef.SetCutMethod(&multiBlade);
  chef.CutFruit("香蕉");

  std::cout << "\n=== 使用水平刀切水果 ===" << std::endl;
  chef.SetCutMethod(&horiBlade);
  chef.CutFruit("西瓜");

  return 0;
}