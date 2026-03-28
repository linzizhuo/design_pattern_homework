#include <iostream>
#include <string>

// 前向声明
class ThreadContext;

// 抽象状态类
class ThreadState {
protected:
  std::string stateName;

public:
  ThreadState(const std::string& name) : stateName(name) {}
  virtual ~ThreadState() {}

  // 虚函数，子类可重写以支持特定操作
  virtual void start(ThreadContext* context) {
    std::cout << "操作 start 在当前状态 " << stateName << " 中不支持。" << std::endl;
  }
  virtual void getCPU(ThreadContext* context) {
    std::cout << "操作 getCPU 在当前状态 " << stateName << " 中不支持。" << std::endl;
  }
  virtual void suspend(ThreadContext* context) {
    std::cout << "操作 suspend 在当前状态 " << stateName << " 中不支持。" << std::endl;
  }
  virtual void stop(ThreadContext* context) {
    std::cout << "操作 stop 在当前状态 " << stateName << " 中不支持。" << std::endl;
  }
  virtual void resume(ThreadContext* context) {
    std::cout << "操作 resume 在当前状态 " << stateName << " 中不支持。" << std::endl;
  }

  std::string getStateName() const {
    return stateName;
  }
};

// 上下文类，管理状态
class ThreadContext {
private:
  ThreadState* state;

public:
  ThreadContext();
  ~ThreadContext();

  void setState(ThreadState* newState) {
    if (state != nullptr) {
      delete state; // 删除旧状态
    }
    state = newState;
    std::cout << "状态已切换为: " << state->getStateName() << std::endl;
  }

  ThreadState* getState() const {
    return state;
  }

  // 上下文操作方法，委托给当前状态
  void start();
  void getCPU();
  void suspend();
  void stop();
  void resume();
};

// 具体状态类：新建状态
class New : public ThreadState {
public:
  New() : ThreadState("New") {}

  void start(ThreadContext* context) override;
};

// 具体状态类：就绪状态
class Runnable : public ThreadState {
public:
  Runnable() : ThreadState("Runnable") {}

  void getCPU(ThreadContext* context) override;
  void suspend(ThreadContext* context) override;
  void stop(ThreadContext* context) override;
};

// 具体状态类：阻塞状态
class Blocked : public ThreadState {
public:
  Blocked() : ThreadState("Blocked") {}

  void resume(ThreadContext* context) override;
};

// 具体状态类：死亡状态
class Dead : public ThreadState {
public:
  Dead() : ThreadState("Dead") {}
};

// 实现 ThreadContext 的方法
ThreadContext::ThreadContext() {
  state = new New(); // 初始状态为新建
  std::cout << "初始状态: " << state->getStateName() << std::endl;
}

ThreadContext::~ThreadContext() {
  delete state; // 清理状态对象
}

void ThreadContext::start() {
  state->start(this);
}

void ThreadContext::getCPU() {
  state->getCPU(this);
}

void ThreadContext::suspend() {
  state->suspend(this);
}

void ThreadContext::stop() {
  state->stop(this);
}

void ThreadContext::resume() {
  state->resume(this);
}

// 实现 New 状态的 start 方法
void New::start(ThreadContext* context) {
  std::cout << "New 状态: 调用 start()，转换到 Runnable 状态。" << std::endl;
  context->setState(new Runnable());
}

// 实现 Runnable 状态的 getCPU 方法
void Runnable::getCPU(ThreadContext* context) {
  std::cout << "Runnable 状态: 调用 getCPU()，获得CPU时间，模拟运行中。" << std::endl;
  // 状态不变，仅模拟操作
}

void Runnable::suspend(ThreadContext* context) {
  std::cout << "Runnable 状态: 调用 suspend()，转换到 Blocked 状态。" << std::endl;
  context->setState(new Blocked());
}

void Runnable::stop(ThreadContext* context) {
  std::cout << "Runnable 状态: 调用 stop()，转换到 Dead 状态。" << std::endl;
  context->setState(new Dead());
}

// 实现 Blocked 状态的 resume 方法
void Blocked::resume(ThreadContext* context) {
  std::cout << "Blocked 状态: 调用 resume()，转换到 Runnable 状态。" << std::endl;
  context->setState(new Runnable());
}

// 示例主函数，演示状态转换（可选）
int main() {
  ThreadContext context; // 初始状态为 New

  context.start();   // 从 New 转换到 Runnable
  context.getCPU();  // Runnable 状态获取CPU时间
  context.suspend(); // 从 Runnable 转换到 Blocked
  context.resume();  // 从 Blocked 转换回 Runnable
  context.stop();    // 从 Runnable 转换到 Dead

  // 尝试在 Dead 状态调用不支持的操作
  context.start();   // 应输出不支持的消息

  return 0;
}