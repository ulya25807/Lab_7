#ifndef SMARTHOMEHUB_H
#define SMARTHOMEHUB_H
#include <vector>
#include "ISmartDevice.h"

class SmartHomeHub {
private:
    SmartHomeHub() = default;
    std::vector<ISmartDevice*> devices;
public:
    static SmartHomeHub& getInstance();
    SmartHomeHub(const SmartHomeHub&) = delete;
    SmartHomeHub& operator=(const SmartHomeHub&) = delete;
    void addDevice(ISmartDevice* device);
    void turnOnAll();
    void turnOffAll();
};

#endif