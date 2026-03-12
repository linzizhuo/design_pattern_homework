/**
 * Project Untitled
 */


#ifndef _PEN_H
#define _PEN_H
#include"Color.h"
#include<memory>
class Pen {
public: 
    
/**
 * @param Color color
 */
  void setColor(std::shared_ptr<Color> color)
  {
    this->color = color;
  }
    
/**
 * @param string name
 */
virtual void draw(std::string name) = 0;
protected: 
    std::shared_ptr<Color> color;
};

#endif //_PEN_H