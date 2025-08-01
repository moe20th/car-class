#include <iostream>
#include "Car.h"
using namespace std;

int main(){
	Car c1;
	c1.setBrand("Ferrari");
	c1.setModelYear(2025);
	cout << "The car maker is " << c1.getBrand() << endl;
	cout << "The car model year is " << c1.getModelYear() << endl;
}