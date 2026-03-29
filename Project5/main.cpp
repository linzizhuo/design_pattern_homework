#include <iostream>
#include <vector>
#include <memory>

// 前向声明
class ConcreteElementA;
class ConcreteElementB;

// Visitor 抽象类
class Visitor {
public:
  virtual ~Visitor() = default;
  virtual void visitConcreteElementA(ConcreteElementA* element) = 0;
  virtual void visitConcreteElementB(ConcreteElementB* element) = 0;
};

// Element 抽象类
class Element {
public:
  virtual ~Element() = default;
  virtual void accept(Visitor* visitor) = 0;
};

// ConcreteElementA 具体元素A
class ConcreteElementA : public Element {
public:
  void accept(Visitor* visitor) override {
    visitor->visitConcreteElementA(this);
  }

  void operationA() {
    std::cout << "ConcreteElementA: operationA() called" << std::endl;
  }
};

// ConcreteElementB 具体元素B
class ConcreteElementB : public Element {
public:
  void accept(Visitor* visitor) override {
    visitor->visitConcreteElementB(this);
  }

  void operationB() {
    std::cout << "ConcreteElementB: operationB() called" << std::endl;
  }
};

// ConcreteVisitorA 具体访问者A
class ConcreteVisitorA : public Visitor {
public:
  void visitConcreteElementA(ConcreteElementA* element) override {
    std::cout << "ConcreteVisitorA: Visiting ConcreteElementA" << std::endl;
    element->operationA();
    // 可以执行针对ConcreteElementA的特定操作
  }

  void visitConcreteElementB(ConcreteElementB* element) override {
    std::cout << "ConcreteVisitorA: Visiting ConcreteElementB" << std::endl;
    element->operationB();
    // 可以执行针对ConcreteElementB的特定操作
  }
};

// ConcreteVisitorB 具体访问者B
class ConcreteVisitorB : public Visitor {
public:
  void visitConcreteElementA(ConcreteElementA* element) override {
    std::cout << "ConcreteVisitorB: Visiting ConcreteElementA" << std::endl;
    element->operationA();
    // 可以执行不同的操作
  }

  void visitConcreteElementB(ConcreteElementB* element) override {
    std::cout << "ConcreteVisitorB: Visiting ConcreteElementB" << std::endl;
    element->operationB();
    // 可以执行不同的操作
  }
};

// ObjectStructure 对象结构
class ObjectStructure {
private:
  std::vector<std::shared_ptr<Element>> elements;

public:
  void addElement(std::shared_ptr<Element> element) {
    elements.push_back(element);
  }

  void removeElement(std::shared_ptr<Element> element) {
    // 简化处理，实际使用时需要更完整的删除逻辑
    for (auto it = elements.begin(); it != elements.end(); ++it) {
      if (*it == element) {
        elements.erase(it);
        break;
      }
    }
  }

  void acceptAll(Visitor* visitor) {
    for (auto& element : elements) {
      element->accept(visitor);
    }
  }

  size_t size() const {
    return elements.size();
  }
};

// Client 客户端使用示例
int main() {
  // 创建对象结构
  ObjectStructure objectStructure;

  // 添加具体元素
  objectStructure.addElement(std::make_shared<ConcreteElementA>());
  objectStructure.addElement(std::make_shared<ConcreteElementB>());
  objectStructure.addElement(std::make_shared<ConcreteElementA>());

  // 创建访问者
  ConcreteVisitorA visitorA;
  ConcreteVisitorB visitorB;

  std::cout << "=== Using ConcreteVisitorA ===" << std::endl;
  objectStructure.acceptAll(&visitorA);

  std::cout << "\n=== Using ConcreteVisitorB ===" << std::endl;
  objectStructure.acceptAll(&visitorB);

  return 0;
}