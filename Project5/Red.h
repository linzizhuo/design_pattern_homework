/**
 * Project Untitled
 */


#ifndef _RED_H
#define _RED_H

#include "Color.h"
#include<iostream>

class Red: public Color {
public: 
    
/**
 * @param string pentype
 * @param string name
 */
  void bepaint(std::string pentype, std::string name) {
    std::cout << "pentype=" << pentype << " name=" << name<<endl;
  }
};

#endif //_RED_H