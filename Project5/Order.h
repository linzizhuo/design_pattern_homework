/**
 * Project Untitled
 */


#ifndef _ORDER_H
#define _ORDER_H
#include<unordered_map>
class Order {
  int id;
  std::unordered_map<std::string, int> hashMap;
public: 
  int getId() {
    return id;
  }
  void setId(int id) {
    this->id = id;
  }

  void setMap(std::string key, int value) {
    hashMap[key] = value;
  }
  std::unordered_map<std::string, int>& getMap() {
    return hashMap;
  }
};

#endif //_ORDER_H