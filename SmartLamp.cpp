#include "SmartLamp.h"
#include <iostream>

SmartLamp::SmartLamp() : isOn(false) {}

void SmartLamp::turnOn() {
    if (!isOn) {
        isOn = true;
        std::cout << "Smart Lamp is now ON." << std::endl;
    } else {
        std::cout << "Smart Lamp is already ON." << std::endl;
    }
}

void SmartLamp::turnOff() {
    if (isOn) {
        isOn = false;
        std::cout << "Smart Lamp is now OFF." << std::endl;
    } else {
        std::cout << "Smart Lamp is already OFF." << std::endl;
    }
}