#include <iostream>
#include <string>
#include <vector>
#include <memory>

// 前置声明
class Colleague;

// 抽象中介者类
class Mediator {
public:
  virtual void send(const std::string& message, Colleague* colleague) = 0;
  virtual ~Mediator() = default;
};

// 抽象同事类
class Colleague {
protected:
  Mediator* mediator_;
  std::string name_;

public:
  Colleague(Mediator* mediator, const std::string& name)
    : mediator_(mediator), name_(name) {
  }

  virtual void send(const std::string& message) = 0;
  virtual void receive(const std::string& message) = 0;

  const std::string& getName() const { return name_; }
  virtual ~Colleague() = default;
};

// 具体同事类A
class ConcreteColleagueA : public Colleague {
public:
  ConcreteColleagueA(Mediator* mediator, const std::string& name)
    : Colleague(mediator, name) {
  }

  void send(const std::string& message) override {
    std::cout << name_ << " 发送消息: " << message << std::endl;
    mediator_->send(message, this);
  }

  void receive(const std::string& message) override {
    std::cout << name_ << " 收到消息: " << message << std::endl;
  }
};

// 具体同事类B
class ConcreteColleagueB : public Colleague {
public:
  ConcreteColleagueB(Mediator* mediator, const std::string& name)
    : Colleague(mediator, name) {
  }

  void send(const std::string& message) override {
    std::cout << name_ << " 发送消息: " << message << std::endl;
    mediator_->send(message, this);
  }

  void receive(const std::string& message) override {
    std::cout << name_ << " 收到消息: " << message << std::endl;
  }
};

// 具体中介者类
class ConcreteMediator : public Mediator {
private:
  std::vector<Colleague*> colleagues_;

public:
  void addColleague(Colleague* colleague) {
    colleagues_.push_back(colleague);
  }

  void send(const std::string& message, Colleague* sender) override {
    for (auto colleague : colleagues_) {
      // 不将消息发送给自己
      if (colleague != sender) {
        colleague->receive(message);
      }
    }
  }
};

// 使用示例
int main() {
  // 创建中介者
  ConcreteMediator chatMediator;

  // 创建聊天成员
  ConcreteColleagueA alice(&chatMediator, "Alice");
  ConcreteColleagueB bob(&chatMediator, "Bob");
  ConcreteColleagueA charlie(&chatMediator, "Charlie");

  // 向中介者注册成员
  chatMediator.addColleague(&alice);
  chatMediator.addColleague(&bob);
  chatMediator.addColleague(&charlie);

  // 开始聊天
  std::cout << "=== 聊天开始 ===" << std::endl;
  alice.send("大家好，我是Alice！");
  bob.send("Hello Alice，我是Bob！");
  charlie.send("你们好，我是Charlie！");

  return 0;
}