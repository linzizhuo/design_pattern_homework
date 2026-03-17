#pragma once
#include"IShowPic.h"
#include"CRemoPic.h"
class CLocalPicShow : public IShowPic
{
public:
  void ShowPic(std::string picname) {
    CRemoPic crp;
    std::cout << "显示包装后图片" << picname<<std::endl;
    crp.ShowPic(picname);
  }
};

