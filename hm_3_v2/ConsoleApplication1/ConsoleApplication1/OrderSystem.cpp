#include "OrderSystem.h"

void OrderSystem::addOrder(const OrderManSys& order)
{
	orders.push_back(order);
}

void OrderSystem::printAllOrders() const
{
	if (orders.empty()) {
		cout << "No orders\n";
		return;
	}
	for (int i = 0; i < orders.size(); i++) {
		orders[i].printInfo();
	}
}

void OrderSystem::sortByTime()
{
	sort(orders.begin(), orders.end(), [](const OrderManSys& a, const OrderManSys& b)
		{
			auto readyA = a.getTime() + a.getPreparationDur();
			auto readyB = b.getTime() + b.getPreparationDur();

			return readyA < readyB;
		});
}

void OrderSystem::executeOrder()
{
	if (orders.empty()) {
		cout << "No orders\n";
		return;
	}

	sortByTime();
	cout << "Order done: ";
	orders[0].printInfo();

	orders.erase(orders.begin());
}