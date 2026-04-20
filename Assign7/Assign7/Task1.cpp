#include<iostream>
using namespace std;

class Product
{
protected:
	string productName;
	double price;
public:
	Product(string name, double p) : productName(name), price(p) {}

	void displayProductInfo()
	{
		cout << "Product Name: " << productName << endl;
		cout << "Price: $" << price << endl;
	}
};

class Electronics : public Product
{
protected:
	string brand;
	int warranty;
public:
	Electronics(string name, double p, string b, int w)
		: Product(name, p), brand(b), warranty(w) {
	}

	void displayElectronicsInfo()
	{
		displayProductInfo();
		cout << "Brand: " << brand << endl;
		cout << "Warranty: " << warranty << " years" << endl;
	}
};

class MobilePhone : public Electronics
{
private:
	string batteryCapacity;
	string cameraSpecs;
public:
	MobilePhone(string name, double p, string b, int w, string battery, string camera)
		: Electronics(name, p, b, w), batteryCapacity(battery), cameraSpecs(camera) {
	}

	void displayMobilePhoneInfo()
	{
		displayElectronicsInfo();
		cout << "Battery Capacity: " << batteryCapacity << endl;
		cout << "Camera Specs: " << cameraSpecs << endl;
	}
};

int main()
{
	MobilePhone phone("Smartphone", 699.99, "TechBrand", 2, "4000mAh", "12MP Rear, 8MP Front");
	phone.displayMobilePhoneInfo();
	return 0;
}