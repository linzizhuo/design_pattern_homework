#pragma once
#include<string>

class APiece {
protected:
  std::string inKind;
public:
  APiece(std::string inKind) : inKind(inKind) {}
  virtual void Play(int x,int y) = 0;
};