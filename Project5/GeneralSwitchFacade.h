/**
 * Project Untitled
 */


#ifndef _GENERALSWITCHFACADE_H
#define _GENERALSWITCHFACADE_H
#include"Fan.h"
#include "Light.h"
#include "AirConditioner.h"
#include "Television.h"

class GeneralSwitchFacade {
private: 
    Light lights;
    Fan fan;
    AirConditioner ac;
    Television tv;

public:
  GeneralSwitchFacade(Light light, Fan fan, AirConditioner ac, Television tv) :lights(light), fan(fan), ac(ac), tv(tv) {
  }
  GeneralSwitchFacade() {}
  void on() {
    lights.on();
    fan.on();
    ac.on();
    tv.on();
  }

  void off() {
    lights.off();
    fan.off();
    ac.off();
    tv.off();
  }
};

#endif //_GENERALSWITCHFACADE_H