#ifndef ISMARTDEVICE_H
#define ISMARTDEVICE_H

class ISmartDevice {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual ~ISmartDevice() = default;
};

#endif