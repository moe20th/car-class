#include "Car.h"

void Car::setBrand(string str){
	brand = str;
}

string Car::getBrand()
{
	return brand;
}

void Car::setModelYear(int year) {
	modelYear = year;
}

int Car::getModelYear() {
	return modelYear;
}
