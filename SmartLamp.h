#ifndef SMARTLAMP_H
#define SMARTLAMP_H
#include "ISmartDevice.h"

class SmartLamp : public ISmartDevice {
private:
    bool isOn;
public:
    void turnOn() override;
    void turnOff() override;
    SmartLamp();
};

#endif