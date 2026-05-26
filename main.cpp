#include "SmartLamp.h"
#include "OldFan.h"
#include "SmartAdapter.h"
#include "SmartHomeHub.h"

#include <iostream>

int main() {
    SmartHomeHub& hub = SmartHomeHub::getInstance();
    SmartLamp lamp;
    OldFan* fan = new OldFan();
    SmartAdapter* adapter = new SmartAdapter(fan);
    hub.addDevice(&lamp);
    hub.addDevice(adapter);
    hub.turnOnAll();
    hub.turnOffAll();
    delete adapter;
    delete fan;
    return 0;
}