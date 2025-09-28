#include <iostream>
#include "OrderManSys.h"
#include "OrderSystem.h"

int OrderManSys::counter = 0;
int main()
{
    OrderSystem arr;

    Date dateinfo(2025, 9, 24);
    Time_ timeinfo;
    OrderManSys a(dateinfo, timeinfo, 15, "aaa", 39.99);

    Date dateinfo2(2025, 9, 25);
    Time_ timeinfo1;
    OrderManSys b(dateinfo2, timeinfo1, 75, "aaa", 89.99);

    Date dateinfo3(2025, 9, 26);
    Time_ timeinfo2;
    OrderManSys c(dateinfo3, timeinfo2, 25, "aaa", 19.99);

    arr.addOrder(a);
    arr.addOrder(b);
    arr.addOrder(c);

    arr.printAllOrders();
    cout << "===============================================\n\n";
    arr.sortByTime();
    arr.printAllOrders();

    cout << "===============================================\n\n";
    arr.executeOrder();
    arr.printAllOrders();
}