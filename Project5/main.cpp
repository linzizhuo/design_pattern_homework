#include <iostream>
#include <string>
#include <vector>
#include <memory>

// 备忘录类
class Memento {
private:
  std::string state_; // 保存棋盘状态

public:
  Memento(const std::string& state) : state_(state) {}

  std::string getState() const {
    return state_;
  }

  void setState(const std::string& state) {
    state_ = state;
  }
};

// 原发器类 - 代表棋盘/游戏状态
class ChessBoard {
private:
  std::string state_; // 棋盘状态，例如：白方在E4，黑方在D5
  std::vector<std::string> moveHistory_; // 记录每一步的走法

public:
  ChessBoard() : state_("初始棋盘状态") {
    moveHistory_.push_back("游戏开始");
  }

  // 设置棋盘状态
  void setState(const std::string& newState, const std::string& move) {
    state_ = newState;
    moveHistory_.push_back(move);
    std::cout << "执行走法: " << move << std::endl;
    std::cout << "当前棋盘状态: " << state_ << std::endl;
  }

  // 获取当前棋盘状态
  std::string getState() const {
    return state_;
  }

  // 显示走法历史
  void showMoveHistory() const {
    std::cout << "走法历史:" << std::endl;
    for (size_t i = 0; i < moveHistory_.size(); ++i) {
      std::cout << i << ": " << moveHistory_[i] << std::endl;
    }
  }

  // 创建备忘录 - 保存当前状态
  std::shared_ptr<Memento> createMemento() {
    return std::make_shared<Memento>(state_);
  }

  // 恢复备忘录 - 恢复到之前的状态
  void restoreMemento(std::shared_ptr<Memento> memento) {
    if (memento) {
      state_ = memento->getState();
      // 移除最后一步走法记录（因为悔棋了）
      if (!moveHistory_.empty()) {
        std::cout << "悔棋: 撤销走法 - " << moveHistory_.back() << std::endl;
        moveHistory_.pop_back();
      }
      std::cout << "恢复后的棋盘状态: " << state_ << std::endl;
    }
  }

  // 模拟下棋
  void makeMove(const std::string& move) {
    std::string newState = state_ + ", " + move;
    setState(newState, move);
  }
};

// 管理者类 - 负责管理备忘录
class Caretaker {
private:
  std::vector<std::shared_ptr<Memento>> mementoList_; // 保存多个备忘录（支持多步悔棋）

public:
  // 保存备忘录
  void addMemento(std::shared_ptr<Memento> memento) {
    mementoList_.push_back(memento);
  }

  // 获取指定位置的备忘录
  std::shared_ptr<Memento> getMemento(int index) {
    if (index >= 0 && index < static_cast<int>(mementoList_.size())) {
      return mementoList_[index];
    }
    return nullptr;
  }

  // 获取最后一个备忘录（用于悔棋一步）
  std::shared_ptr<Memento> getLastMemento() {
    if (!mementoList_.empty()) {
      return mementoList_.back();
    }
    return nullptr;
  }

  // 移除最后一个备忘录
  void removeLastMemento() {
    if (!mementoList_.empty()) {
      mementoList_.pop_back();
    }
  }

  // 显示所有保存的状态
  void showSavedStates() const {
    std::cout << "已保存的状态数量: " << mementoList_.size() << std::endl;
    for (size_t i = 0; i < mementoList_.size(); ++i) {
      std::cout << "状态" << i << ": " << mementoList_[i]->getState() << std::endl;
    }
  }

  // 悔棋
  bool undo(ChessBoard& chessBoard) {
    if (mementoList_.size() >= 2) { // 至少要有两个状态（当前状态和上一个状态）
      // 移除当前状态
      removeLastMemento();
      // 获取上一个状态
      std::shared_ptr<Memento> prevMemento = getLastMemento();
      if (prevMemento) {
        chessBoard.restoreMemento(prevMemento);
        return true;
      }
    }
    else if (mementoList_.size() == 1) {
      // 只有初始状态
      std::cout << "无法悔棋：已处于初始状态" << std::endl;
    }
    else {
      std::cout << "没有保存的状态可以恢复" << std::endl;
    }
    return false;
  }
};

// 测试程序
int main() {
  std::cout << "=== 象棋游戏模拟（备忘录模式实现悔棋）===" << std::endl;

  ChessBoard chessBoard;
  Caretaker caretaker;

  // 保存初始状态
  caretaker.addMemento(chessBoard.createMemento());

  // 模拟下棋过程
  std::cout << "\n--- 下棋过程 ---" << std::endl;

  // 第一步
  chessBoard.makeMove("白方: 兵E2-E4");
  caretaker.addMemento(chessBoard.createMemento());

  // 第二步
  chessBoard.makeMove("黑方: 兵E7-E5");
  caretaker.addMemento(chessBoard.createMemento());

  // 第三步
  chessBoard.makeMove("白方: 马G1-F3");
  caretaker.addMemento(chessBoard.createMemento());

  // 显示当前状态
  std::cout << "\n--- 当前棋盘信息 ---" << std::endl;
  chessBoard.showMoveHistory();
  std::cout << "当前状态: " << chessBoard.getState() << std::endl;

  // 显示保存的所有状态
  std::cout << "\n--- 保存的所有状态 ---" << std::endl;
  caretaker.showSavedStates();

  // 悔棋一步
  std::cout << "\n--- 执行悔棋 ---" << std::endl;
  caretaker.undo(chessBoard);

  // 显示悔棋后的状态
  std::cout << "\n--- 悔棋后信息 ---" << std::endl;
  chessBoard.showMoveHistory();
  std::cout << "当前状态: " << chessBoard.getState() << std::endl;

  // 再悔棋一步
  std::cout << "\n--- 再次悔棋 ---" << std::endl;
  caretaker.undo(chessBoard);

  // 显示最终状态
  std::cout << "\n--- 最终信息 ---" << std::endl;
  chessBoard.showMoveHistory();
  std::cout << "当前状态: " << chessBoard.getState() << std::endl;

  // 测试不能继续悔棋的情况
  std::cout << "\n--- 测试无法悔棋的情况 ---" << std::endl;
  caretaker.undo(chessBoard);

  // 继续下棋
  std::cout << "\n--- 继续下棋 ---" << std::endl;
  chessBoard.makeMove("白方: 象F1-C4");
  caretaker.addMemento(chessBoard.createMemento());

  chessBoard.makeMove("黑方: 马B8-C6");
  caretaker.addMemento(chessBoard.createMemento());

  std::cout << "\n游戏结束!" << std::endl;

  return 0;
}