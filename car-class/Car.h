#pragma once
#include <string>
using namespace std;
class Car{
private:
	string brand;
	int modelYear;
public:
	void setBrand(string str);
	string getBrand();
	void setModelYear(int year);
	int getModelYear();

};

