/**
 * Project Untitled
 */


#ifndef _ADAPTERPORT_H
#define _ADAPTERPORT_H

#include "NewJuicer.h"
#include"OldJuicer.h"

class AdapterPort: public NewJuicer {
public: 
    
/**
 * @param fruit1
 * @param fruit2
 */
  std::string newPort(std::string fruit1, std::string fruit2)
  {
    return oldJuicer.OldPort(fruit1) + "+" + oldJuicer.OldPort(fruit2);
  }
private: 
    OldJuicer oldJuicer;
};

#endif //_ADAPTERPORT_H