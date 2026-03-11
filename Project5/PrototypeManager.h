/**
 * Project Untitled
 */


#ifndef _PROTOTYPEMANAGER_H
#define _PROTOTYPEMANAGER_H

class PrototypeManager {
public: 
    
/**
 * @param string key
 * @param Prototype prototype
 */
void add(void string key, void Prototype prototype);
    
/**
 * @param string key
 */
Prototype get(void string key);
private: 
    unordered_map prototypeTable;
};

#endif //_PROTOTYPEMANAGER_H