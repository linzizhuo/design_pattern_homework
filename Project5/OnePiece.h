#pragma once
#include "APiece.h"
#include<iostream>
class OnePiece : public APiece
{
public:
  OnePiece(std::string inKind) : APiece(inKind) {}
  void Play(int x, int y) {
    std::cout << "把" << inKind << "子下在" << "(" << x << "," << y << ")\n";
  }
};

