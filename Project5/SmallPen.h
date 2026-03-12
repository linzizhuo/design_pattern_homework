/**
 * Project Untitled
 */


#ifndef _SMALLPEN_H
#define _SMALLPEN_H

#include "Pen.h"


class SmallPen: public Pen {
public: 
    
/**
 * @param string name
 */
  void draw(std::string name)
  {
    color->bepaint("SmallPen", name);
  }
};

#endif //_SMALLPEN_H