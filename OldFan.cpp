#include "OldFan.h"
#include <iostream>

OldFan::OldFan() : isPluggedIn(false) {}

void OldFan::plugIn() {
    if (!isPluggedIn) {
        isPluggedIn = true;
        std::cout << "Old Fan is now plugged in." << std::endl;
    } else {
        std::cout << "Old Fan is already plugged in." << std::endl;
    }
}

void OldFan::unplug() {
    if (isPluggedIn) {
        isPluggedIn = false;
        std::cout << "Old Fan is now unplugged." << std::endl;
    } else {
        std::cout << "Old Fan is already unplugged." << std::endl;
    }
}