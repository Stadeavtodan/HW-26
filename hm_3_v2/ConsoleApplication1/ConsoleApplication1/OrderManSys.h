#pragma once
#include "Date.h"
#include "Time_.h"
#include <iostream>
#include <string>
using namespace std;

class OrderManSys
{
	static int counter;
	Date orderDate;
	Time_ orderTime;
	int preparationDur;
	string aboutOrder;
	float price;
	int orderNum;

public:
	OrderManSys();
	OrderManSys(Date d, Time_ t, int dur, string about, float price);

	void printInfo() const;
	int getOrderNum() const;
	float getPrice() const;
	void serPrice(float newPrice);
	static int getCounter();
	Time_ getTime() const;
	int getPreparationDur() const;
};