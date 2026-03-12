/**
 * Project Untitled
 */


#ifndef _NEWJUICER_H
#define _NEWJUICER_H
#include<string>
class NewJuicer {
public: 
    
/**
 * @param fruit1
 * @param fruit2
 */
virtual std::string newPort(std::string fruit1, std::string fruit2) = 0;
};

#endif //_NEWJUICER_H