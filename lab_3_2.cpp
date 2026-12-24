#include<bits/stdc++.h>

using namespace std;

class Device
{
protected:
    int deviceCode;
public:
    Device(int c) { deviceCode = c; }
    virtual void showDetails()
    {
        cout << "Device code: " << deviceCode << endl;
    }
    virtual ~Device() {}
};

class SecurityDevice : virtual public Device {
public:
    SecurityDevice(int c) : Device(c) {}
};

class EnvironmentalDevice : virtual public Device {
public:
    EnvironmentalDevice(int c) : Device(c) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice
{
public:
    SmartHomeController(int c)
        : Device(c), SecurityDevice(c), EnvironmentalDevice(c) {}

    void showDetails() override {
        cout << "Smart Home Controler, device code = "
             << deviceCode << endl;
    }
};

int main() {
    SmartHomeController shc(500);
    shc.showDetails();

    Device* d = &shc;
    d->showDetails();

    return 10;
}
