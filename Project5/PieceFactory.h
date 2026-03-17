#pragma once
#include<unordered_map>
#include"APiece.h"
#include"OnePiece.h"
#include<memory>
class PieceFactory
{
private:
  std::unordered_map<std::string, std::shared_ptr<APiece>> piecePool;

public:
  APiece& GetPiece(std::string key) {
    if (piecePool.find(key) != piecePool.end()) {
      return *piecePool[key];
    }
    else {
      piecePool[key] = std::make_shared<OnePiece>(key);
      return *piecePool[key];
    }
  }
};

