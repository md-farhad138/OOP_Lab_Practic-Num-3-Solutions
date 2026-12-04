#include<bits/stdc++.h>
using namespace std;
class Device
{
protected:
    string deviceCode;
public:
    Device(string deviceCode):deviceCode(deviceCode) {}
    virtual void showDetails()
    {
        cout<<"Device Code:"<<deviceCode<<endl;
    }
    virtual ~Device() = default;
};
class SecurityDevice:public Device
{
protected:
    string securityStatus;
public:
    SecurityDevice(string deviceCode,string securityStatus):Device(deviceCode),securityStatus(securityStatus) {}
    void showDetails()override
    {
        cout<<"Security Device -> Code:"<<deviceCode<<" "<<"Ststus:"<<securityStatus<<endl;
    }
};
class EnvironmentalDevice:public Device
{
protected:
    double targetTemp;
public:
    EnvironmentalDevice(string deviceCode,double targetTemp):Device(deviceCode),targetTemp(targetTemp) {}
    void showDetails()override
    {
        cout<<"Environmental Device->Code:"<<deviceCode<<" "<<"Terget Temp:"<<targetTemp<<"c"<<endl;
    }
};
class SmartHomeController:public SecurityDevice,public EnvironmentalDevice
{
public:
    SmartHomeController(string deviceCode,string securityStatus,double targetTemp):SecurityDevice(deviceCode,securityStatus),EnvironmentalDevice(deviceCode,targetTemp) {}

};
int main()
{
    SmartHomeController controller("SH-101","Armed",23.5);
    // Proving two duplicate Device copies exist via scope resolution:
    controller.SecurityDevice::showDetails();
    controller.EnvironmentalDevice::showDetails();


    return 0;
}
