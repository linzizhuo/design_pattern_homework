#pragma once
#include"IShowPic.h"
class CRemoPic : public IShowPic
{
public:
  void ShowPic(std::string picname) {
    for (int i = 0;i < 3;i++) {
      std::cout << i+1 << std::endl;
    }
    std::cout << picname << "¼ÓÔØÍê±Ï\n";
  }
};

