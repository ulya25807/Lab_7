#ifndef SMARTADAPTER_H
#define SMARTADAPTER_H
#include "ISmartDevice.h"

class OldFan;

class SmartAdapter : public ISmartDevice {
private:
    OldFan* fan;
public:
    SmartAdapter(OldFan* f);
    void turnOn() override;
    void turnOff() override;
};

#endif