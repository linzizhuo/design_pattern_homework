#include <iostream>
#include <string>
#include <unordered_map>
#include <memory>
#include <vector>
#include <sstream>
#include <memory>

// 上下文类，存储婚姻状态信息
class Context {
private:
  std::unordered_map<std::string, bool> maritalStatus;

public:
  Context() {
    // 初始化一些默认婚姻状态
    maritalStatus["John"] = true;    // 已婚
    maritalStatus["Mary"] = true;    // 已婚
    maritalStatus["Tom"] = false;    // 未婚
    maritalStatus["Alice"] = false;  // 未婚
    maritalStatus["Bob"] = true;     // 已婚
    maritalStatus["Eve"] = false;    // 未婚
  }

  bool getMaritalStatus(const std::string& name) {
    auto it = maritalStatus.find(name);
    if (it != maritalStatus.end()) {
      return it->second;
    }
    return false; // 默认未婚
  }

  void setMaritalStatus(const std::string& name, bool status) {
    maritalStatus[name] = status;
  }

  void addPerson(const std::string& name, bool status) {
    maritalStatus[name] = status;
  }

  void printAllStatus() {
    std::cout << "当前婚姻状态列表:" << std::endl;
    for (const auto& pair : maritalStatus) {
      std::cout << pair.first << ": " << (pair.second ? "已婚" : "未婚") << std::endl;
    }
  }
};

// 抽象表达式接口
class Expression {
public:
  virtual ~Expression() = default;
  virtual bool interpret(Context& context) = 0;
  virtual std::string toString() const = 0;
};

// 终结符表达式 - 人名
class TerminalExpression : public Expression {
private:
  std::string data; // 人名

public:
  TerminalExpression(const std::string& data) : data(data) {}

  bool interpret(Context& context) override {
    bool status = context.getMaritalStatus(data);
    std::cout << "检查 " << data << " 的婚姻状态: " << (status ? "已婚" : "未婚") << std::endl;
    return status;
  }

  std::string toString() const override {
    return data;
  }

  std::string getData() const {
    return data;
  }
};

// 与表达式
class AndExpression : public Expression {
private:
  std::shared_ptr<Expression> expr1;
  std::shared_ptr<Expression> expr2;

public:
  AndExpression(std::shared_ptr<Expression> expr1, std::shared_ptr<Expression> expr2)
    : expr1(expr1), expr2(expr2) {
  }

  bool interpret(Context& context) override {
    bool result1 = expr1->interpret(context);
    bool result2 = expr2->interpret(context);
    bool result = result1 && result2;

    std::cout << expr1->toString() << " AND " << expr2->toString()
      << " = " << (result ? "真" : "假") << std::endl;
    return result;
  }

  std::string toString() const override {
    return "(" + expr1->toString() + " AND " + expr2->toString() + ")";
  }
};

// 或表达式
class OrExpression : public Expression {
private:
  std::shared_ptr<Expression> expr1;
  std::shared_ptr<Expression> expr2;

public:
  OrExpression(std::shared_ptr<Expression> expr1, std::shared_ptr<Expression> expr2)
    : expr1(expr1), expr2(expr2) {
  }

  bool interpret(Context& context) override {
    bool result1 = expr1->interpret(context);
    bool result2 = expr2->interpret(context);
    bool result = result1 || result2;

    std::cout << expr1->toString() << " OR " << expr2->toString()
      << " = " << (result ? "真" : "假") << std::endl;
    return result;
  }

  std::string toString() const override {
    return "(" + expr1->toString() + " OR " + expr2->toString() + ")";
  }
};

// 表达式构建器
class ExpressionBuilder {
public:
  // 构建简单表达式
  static std::shared_ptr<Expression> buildTerminal(const std::string& name) {
    return std::make_shared<TerminalExpression>(name);
  }

  // 构建与表达式
  static std::shared_ptr<Expression> buildAnd(
    std::shared_ptr<Expression> expr1,
    std::shared_ptr<Expression> expr2) {
    return std::make_shared<AndExpression>(expr1, expr2);
  }

  // 构建或表达式
  static std::shared_ptr<Expression> buildOr(
    std::shared_ptr<Expression> expr1,
    std::shared_ptr<Expression> expr2) {
    return std::make_shared<OrExpression>(expr1, expr2);
  }

  // 从字符串解析表达式
  static std::shared_ptr<Expression> parse(const std::string& expressionStr) {
    std::istringstream iss(expressionStr);
    std::vector<std::string> tokens;
    std::string token;

    while (iss >> token) {
      tokens.push_back(token);
    }

    return parseTokens(tokens, 0, tokens.size() - 1);
  }

private:
  static std::shared_ptr<Expression> parseTokens(
    const std::vector<std::string>& tokens,
    int start, int end) {

    // 处理括号
    if (tokens[start] == "(" && tokens[end] == ")") {
      return parseTokens(tokens, start + 1, end - 1);
    }

    // 查找操作符
    int parenCount = 0;
    for (int i = start; i <= end; i++) {
      if (tokens[i] == "(") parenCount++;
      else if (tokens[i] == ")") parenCount--;
      else if (parenCount == 0) {
        if (tokens[i] == "AND") {
          auto left = parseTokens(tokens, start, i - 1);
          auto right = parseTokens(tokens, i + 1, end);
          return buildAnd(left, right);
        }
        else if (tokens[i] == "OR") {
          auto left = parseTokens(tokens, start, i - 1);
          auto right = parseTokens(tokens, i + 1, end);
          return buildOr(left, right);
        }
      }
    }

    // 如果没有操作符，则是终结符
    std::string terminal = "";
    for (int i = start; i <= end; i++) {
      if (!terminal.empty()) terminal += " ";
      terminal += tokens[i];
    }
    return buildTerminal(terminal);
  }
};

// 婚姻状态检查器
class MaritalStatusChecker {
private:
  Context context;

public:
  MaritalStatusChecker() {
    std::cout << "=== 婚姻状态检查系统（解释器模式）===\n" << std::endl;
  }

  // 添加新人
  void addPerson(const std::string& name, bool status) {
    context.addPerson(name, status);
    std::cout << "添加人员: " << name << " - " << (status ? "已婚" : "未婚") << std::endl;
  }

  // 检查表达式
  void checkExpression(const std::string& exprStr) {
    std::cout << "\n--- 检查表达式: " << exprStr << " ---" << std::endl;

    try {
      auto expression = ExpressionBuilder::parse(exprStr);
      bool result = expression->interpret(context);

      std::cout << "\n表达式 '" << exprStr << "' 的结果: "
        << (result ? "真（所有相关人均已婚）" : "假（存在未婚人员）")
        << std::endl;
    }
    catch (const std::exception& e) {
      std::cout << "解析表达式时出错: " << e.what() << std::endl;
    }
  }

  // 显示当前状态
  void showStatus() {
    std::cout << "\n--- 当前婚姻状态 ---" << std::endl;
    context.printAllStatus();
  }

  // 运行示例
  void runExamples() {
    showStatus();

    std::cout << "\n=== 示例测试 ===" << std::endl;

    // 示例1: 简单终结符
    checkExpression("John");

    // 示例2: 与表达式
    checkExpression("John AND Mary");

    // 示例3: 或表达式
    checkExpression("Tom OR Alice");

    // 示例4: 复杂表达式
    checkExpression("(John AND Mary) OR (Bob AND Eve)");

    // 示例5: 嵌套表达式
    checkExpression("(John OR Tom) AND (Mary OR Alice)");

    // 示例6: 多条件
    checkExpression("John AND Mary AND Bob");

    // 添加新人员测试
    std::cout << "\n=== 添加新人员测试 ===" << std::endl;
    addPerson("Charlie", true);
    addPerson("David", false);

    // 测试新人员
    checkExpression("Charlie AND David");
    checkExpression("Charlie OR David");
  }

  // 交互模式
  void interactiveMode() {
    std::cout << "\n=== 交互模式 ===" << std::endl;
    std::cout << "输入表达式进行判断（输入 'exit' 退出）" << std::endl;
    std::cout << "语法: 人名 AND 人名, 人名 OR 人名, 可以使用括号" << std::endl;
    std::cout << "示例: John AND Mary, (John OR Tom) AND Mary\n" << std::endl;

    std::string input;
    while (true) {
      std::cout << "> ";
      std::getline(std::cin, input);

      if (input == "exit" || input == "quit") {
        break;
      }
      else if (input == "status") {
        showStatus();
      }
      else if (input == "help") {
        std::cout << "命令:" << std::endl;
        std::cout << "  status - 显示所有人员婚姻状态" << std::endl;
        std::cout << "  exit/quit - 退出程序" << std::endl;
        std::cout << "  其他 - 作为表达式进行解析" << std::endl;
      }
      else if (!input.empty()) {
        checkExpression(input);
      }
    }
  }
};

int main() {
  MaritalStatusChecker checker;

  // 运行示例
  checker.runExamples();

  // 进入交互模式
  checker.interactiveMode();

  std::cout << "\n感谢使用婚姻状态检查系统！" << std::endl;

  return 0;
}