#include "SmartHomeHub.h"
#include <iostream>

SmartHomeHub& SmartHomeHub::getInstance() {
    static SmartHomeHub instance;
    return instance;
}

void SmartHomeHub::addDevice(ISmartDevice* device) {
    devices.push_back(device);
    std::cout << "Device added to Smart Home Hub." << std::endl;
}

void SmartHomeHub::turnOnAll() {
    std::cout << "Turning ON all devices in Smart Home Hub..." << std::endl;
    for (auto* device : devices) {
        device->turnOn();
    }
}

void SmartHomeHub::turnOffAll() {
    std::cout << "Turning OFF all devices in Smart Home Hub..." << std::endl;
    for (auto* device : devices) {
        device->turnOff();
    }
}