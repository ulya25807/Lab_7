#include "SmartAdapter.h"
#include "OldFan.h"
#include <iostream>

SmartAdapter::SmartAdapter(OldFan* f) : fan(f) {}

void SmartAdapter::turnOn() {
    if (fan) {
        fan->plugIn();
        std::cout << "Smart Adapter turned ON the Old Fan." << std::endl;
    } else {
        std::cout << "No Old Fan connected to the Smart Adapter." << std::endl;
    }
}

void SmartAdapter::turnOff() {
    if (fan) {
        fan->unplug();
        std::cout << "Smart Adapter turned OFF the Old Fan." << std::endl;
    } else {
        std::cout << "No Old Fan connected to the Smart Adapter." << std::endl;
    }
}