#include <iostream>
#include <string>
#include <vector>

// 前置声明
class TVIterator;

// 抽象电视机类
class Television {
public:
  virtual ~Television() {}
  virtual TVIterator* createIterator() = 0;
  virtual void setChannelList(const std::vector<std::string>& channels) = 0;
  virtual std::vector<std::string> getChannelList() const = 0;
};

// 抽象迭代器类
class TVIterator {
public:
  virtual ~TVIterator() {}

  virtual void setChannel(int i) = 0;
  virtual std::string currentChannel() = 0;
  virtual void next() = 0;
  virtual void previous() = 0;
  virtual bool isLast() = 0;
  virtual bool isFirst() = 0;
};

// 创维电视机具体类
class SkyworthTelevision : public Television {
private:
  std::vector<std::string> obj; // 频道列表

public:
  SkyworthTelevision() {
    // 初始化一些默认频道
    obj = { "CCTV-1", "CCTV-5", "湖南卫视", "浙江卫视", "东方卫视" };
  }

  void setChannelList(const std::vector<std::string>& channels) override {
    obj = channels;
  }

  std::vector<std::string> getChannelList() const override {
    return obj;
  }

  TVIterator* createIterator() override;
};

// TCL电视机具体类
class TCLTelevision : public Television {
private:
  std::vector<std::string> obj; // 频道列表

public:
  TCLTelevision() {
    // 初始化一些默认频道
    obj = { "CCTV-1", "CCTV-6", "北京卫视", "江苏卫视", "安徽卫视", "凤凰卫视" };
  }

  void setChannelList(const std::vector<std::string>& channels) override {
    obj = channels;
  }

  std::vector<std::string> getChannelList() const override {
    return obj;
  }

  TVIterator* createIterator() override;
};

// 创维电视迭代器
class SkyworthIterator : public TVIterator {
private:
  SkyworthTelevision* tv;
  int currentIndex;

public:
  SkyworthIterator(SkyworthTelevision* television)
    : tv(television), currentIndex(0) {
  }

  void setChannel(int i) override {
    if (i >= 0 && i < tv->getChannelList().size()) {
      currentIndex = i;
    }
  }

  std::string currentChannel() override {
    std::vector<std::string> channels = tv->getChannelList();
    if (currentIndex >= 0 && currentIndex < channels.size()) {
      return channels[currentIndex];
    }
    return "No Channel";
  }

  void next() override {
    std::vector<std::string> channels = tv->getChannelList();
    if (currentIndex < channels.size() - 1) {
      currentIndex++;
    }
  }

  void previous() override {
    if (currentIndex > 0) {
      currentIndex--;
    }
  }

  bool isLast() override {
    std::vector<std::string> channels = tv->getChannelList();
    return currentIndex == channels.size() - 1;
  }

  bool isFirst() override {
    return currentIndex == 0;
  }
};

// TCL电视迭代器
class TCLIterator : public TVIterator {
private:
  TCLTelevision* tv;
  int currentIndex;

public:
  TCLIterator(TCLTelevision* television)
    : tv(television), currentIndex(0) {
  }

  void setChannel(int i) override {
    if (i >= 0 && i < tv->getChannelList().size()) {
      currentIndex = i;
    }
  }

  std::string currentChannel() override {
    std::vector<std::string> channels = tv->getChannelList();
    if (currentIndex >= 0 && currentIndex < channels.size()) {
      return channels[currentIndex];
    }
    return "No Channel";
  }

  void next() override {
    std::vector<std::string> channels = tv->getChannelList();
    if (currentIndex < channels.size() - 1) {
      currentIndex++;
    }
  }

  void previous() override {
    if (currentIndex > 0) {
      currentIndex--;
    }
  }

  bool isLast() override {
    std::vector<std::string> channels = tv->getChannelList();
    return currentIndex == channels.size() - 1;
  }

  bool isFirst() override {
    return currentIndex == 0;
  }
};

// 实现SkyworthTelevision的createIterator方法
TVIterator* SkyworthTelevision::createIterator() {
  return new SkyworthIterator(this);
}

// 实现TCLTelevision的createIterator方法
TVIterator* TCLTelevision::createIterator() {
  return new TCLIterator(this);
}

// 客户端使用示例
void demonstrateTVChannelSwitching(Television* tv) {
  std::cout << "=== 开始演示电视频道切换 ===" << std::endl;

  // 创建迭代器
  TVIterator* iterator = tv->createIterator();

  // 显示当前频道
  std::cout << "当前频道: " << iterator->currentChannel() << std::endl;

  // 切换到下一个频道
  iterator->next();
  std::cout << "下一个频道: " << iterator->currentChannel() << std::endl;

  // 切换到上一个频道
  iterator->previous();
  std::cout << "上一个频道: " << iterator->currentChannel() << std::endl;

  // 直接设置频道
  iterator->setChannel(2);
  std::cout << "设置到第3个频道: " << iterator->currentChannel() << std::endl;

  // 检查是否是最后一个频道
  while (!iterator->isLast()) {
    std::cout << "当前频道: " << iterator->currentChannel();
    std::cout << " (不是最后一个频道)" << std::endl;
    iterator->next();
  }
  std::cout << "当前频道: " << iterator->currentChannel();
  std::cout << " (这是最后一个频道)" << std::endl;

  // 重置到第一个频道
  while (!iterator->isFirst()) {
    iterator->previous();
  }
  std::cout << "回到第一个频道: " << iterator->currentChannel() << std::endl;

  delete iterator;
  std::cout << "=== 演示结束 ===\n" << std::endl;
}

int main() {
  // 创建创维电视并演示
  SkyworthTelevision* skyworthTV = new SkyworthTelevision();
  std::cout << "创维电视频道列表: ";
  std::vector<std::string> skyworthChannels = skyworthTV->getChannelList();
  for (const auto& channel : skyworthChannels) {
    std::cout << channel << " ";
  }
  std::cout << std::endl;

  demonstrateTVChannelSwitching(skyworthTV);

  // 创建TCL电视并演示
  TCLTelevision* tclTV = new TCLTelevision();
  std::cout << "TCL电视频道列表: ";
  std::vector<std::string> tclChannels = tclTV->getChannelList();
  for (const auto& channel : tclChannels) {
    std::cout << channel << " ";
  }
  std::cout << std::endl;

  demonstrateTVChannelSwitching(tclTV);

  // 清理内存
  delete skyworthTV;
  delete tclTV;

  return 0;
}