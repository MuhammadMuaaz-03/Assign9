#include <iostream>
using namespace std;

class Device
{
protected:
	int deviceID;
	string powerStatus;
public:
	Device(int id, string status) : deviceID(id), powerStatus(status) {}

	void displayInfo()
	{
		cout << "Device ID: " << deviceID << endl;
		cout << "Power Status: " << powerStatus << endl;
	}
};

class SmartPhone : virtual public Device
{
protected:
	string SIMSupport;
public:
	SmartPhone(int id, string status, string sim)
		: Device(id, status), SIMSupport(sim) {
	}
};

class Laptop : virtual public Device
{
protected:
	string keyboardType;
public:
	Laptop(int id, string status, string kbType)
		: Device(id, status), keyboardType(kbType) {
	}
};

class SmartTablet : public SmartPhone, public Laptop
{
public:
	SmartTablet(int id, string status, string sim, string kbType)
		: Device(id, status),
		SmartPhone(id, status, sim),
		Laptop(id, status, kbType) {
	}

	void displayInfo()
	{
		cout << "Device ID: " << deviceID << endl;
		cout << "Power Status: " << powerStatus << endl;
		cout << "SIM Support: " << SIMSupport << endl;
		cout << "Keyboard Type: " << keyboardType << endl;
	}
};

int main()
{
	SmartTablet myTablet(12345, "On", "Supports SIM", "Virtual Keyboard");
	myTablet.displayInfo();
	return 0;
}