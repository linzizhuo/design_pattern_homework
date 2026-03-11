/**
 * Project Untitled
 */


#ifndef _PROTOTYPEMANAGER_H
#define _PROTOTYPEMANAGER_H
#include"Prototype.h"
#include<string>
#include<unordered_map>
#include<memory>
using namespace std;
class PrototypeManager {
private:
  PrototypeManager(){}
public: 
  static PrototypeManager& getPrototypeManager()
  {
    static PrototypeManager instance;
    return instance;
  }
/**
 * @param string key
 * @param Prototype prototype
 */
  void add(string key, shared_ptr<Prototype> p)
  {
    prototypeTable[key] = p;
  }
/**
 * @param string key
 */
  shared_ptr<Prototype> get(string key)
  {
    return prototypeTable[key];
  }
private: 
    static std::unordered_map<string, shared_ptr<Prototype>> prototypeTable;
};

#endif //_PROTOTYPEMANAGER_H