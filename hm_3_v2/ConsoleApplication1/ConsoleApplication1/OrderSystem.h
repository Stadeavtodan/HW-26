#pragma once
#include "OrderManSys.h"
#include <vector>
#include <algorithm>

class OrderSystem
{
	vector<OrderManSys> orders;

public:
	void addOrder(const OrderManSys& order);
	void printAllOrders() const;
	void sortByTime();
	void executeOrder();
};