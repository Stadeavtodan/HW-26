#include "OrderManSys.h"

OrderManSys::OrderManSys()
{
	orderDate = Date();
	orderTime = Time_();
	preparationDur = 0;
	aboutOrder = "undefined";
	price = 0;

	counter++;
	orderNum = counter;
}

OrderManSys::OrderManSys(Date d, Time_ t, int dur, string about, float price)
{
	this->orderDate = d;
	this->orderTime = t;
	this->preparationDur = dur;
	this->aboutOrder = about;
	this->price = price;

	counter++;
	orderNum = counter;
}

void OrderManSys::printInfo() const
{
	cout << "Order date: " << orderDate << "\t"
		<< "Order time: " << orderTime << "\t"
		<< "Preparation duration: " << orderTime + preparationDur << "\t"
		<< "About order: " << aboutOrder << "\t"
		<< "Price: " << price << "\t"
		<< "NUmber of order: " << orderNum << endl;
}

int OrderManSys::getOrderNum() const
{
	return orderNum;
}

float OrderManSys::getPrice() const
{
	return price;
}

void OrderManSys::serPrice(float newPrice)
{
	if (newPrice != 0) {
		this->price = newPrice;
	}
}

int OrderManSys::getCounter()
{
	return counter;
}

Time_ OrderManSys::getTime() const
{
	return orderTime;
}

int OrderManSys::getPreparationDur() const
{
	return preparationDur;
}
