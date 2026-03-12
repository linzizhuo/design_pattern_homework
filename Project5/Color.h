/**
 * Project Untitled
 */


#ifndef _COLOR_H
#define _COLOR_H
#include<string>
class Color {
public: 
    
/**
 * @param string pentype
 * @param string name
 */
virtual void bepaint(std::string pentype, std::string name) = 0;
};

#endif //_COLOR_H