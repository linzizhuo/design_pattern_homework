#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

// 前向声明
class Observer;

// 抽象目标类（Subject）
class Subject {
protected:
  std::vector<Observer*> observers;  // 观察者列表

public:
  // 添加观察者
  virtual void add(Observer* observer) {
    observers.push_back(observer);
    std::cout << "观察者已添加" << std::endl;
  }

  // 移除观察者
  virtual void remove(Observer* observer) {
    auto it = std::find(observers.begin(), observers.end(), observer);
    if (it != observers.end()) {
      observers.erase(it);
      std::cout << "观察者已移除" << std::endl;
    }
  }

  // 通知所有观察者
  virtual void notifyObserver() = 0;

  virtual ~Subject() {}
};

// 抽象观察者类（Observer）
class Observer {
public:
  virtual void response() = 0;
  virtual ~Observer() {}
};

// 具体目标类（ConcreteSubject）
class ConcreteSubject : public Subject {
private:
  std::string subjectState;  // 目标状态

public:
  // 设置目标状态，并通知观察者
  void setState(const std::string& state) {
    subjectState = state;
    std::cout << "目标状态已更新为: " << subjectState << std::endl;
    notifyObserver();  // 状态改变，通知观察者
  }

  // 获取目标状态
  std::string getState() const {
    return subjectState;
  }

  // 重写通知方法
  void notifyObserver() override {
    std::cout << "正在通知所有观察者..." << std::endl;
    for (Observer* observer : observers) {
      if (observer != nullptr) {
        observer->response();
      }
    }
  }
};

// 具体观察者1（ConcreteObserver1）
class ConcreteObserver1 : public Observer {
private:
  std::string observerName;

public:
  ConcreteObserver1(const std::string& name) : observerName(name) {}

  void response() override {
    std::cout << "观察者1 [" << observerName << "] 收到通知并作出响应" << std::endl;
    // 这里可以添加具体的响应逻辑
  }

  std::string getName() const {
    return observerName;
  }
};

// 具体观察者2（ConcreteObserver2）
class ConcreteObserver2 : public Observer {
private:
  std::string observerName;

public:
  ConcreteObserver2(const std::string& name) : observerName(name) {}

  void response() override {
    std::cout << "观察者2 [" << observerName << "] 收到通知并作出响应" << std::endl;
    // 这里可以添加具体的响应逻辑
  }

  std::string getName() const {
    return observerName;
  }
};

// 示例主函数，演示观察者模式
int main() {
  // 创建具体目标
  ConcreteSubject subject;

  // 创建具体观察者
  ConcreteObserver1 observer1("观察者A");
  ConcreteObserver2 observer2("观察者B");
  ConcreteObserver1 observer3("观察者C");

  // 注册观察者
  subject.add(&observer1);
  subject.add(&observer2);
  subject.add(&observer3);

  std::cout << "\n--- 第一次状态变化 ---" << std::endl;
  // 更新目标状态，将自动通知所有观察者
  subject.setState("状态1");

  std::cout << "\n--- 移除一个观察者 ---" << std::endl;
  // 移除一个观察者
  subject.remove(&observer2);

  std::cout << "\n--- 第二次状态变化 ---" << std::endl;
  // 再次更新状态，只通知剩余的观察者
  subject.setState("状态2");

  std::cout << "\n--- 添加新观察者 ---" << std::endl;
  ConcreteObserver2 observer4("观察者D");
  subject.add(&observer4);

  std::cout << "\n--- 第三次状态变化 ---" << std::endl;
  // 更新状态，通知所有观察者（包括新添加的）
  subject.setState("状态3");

  return 0;
}