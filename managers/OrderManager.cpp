#include "OrderManager.hpp"
#include <vector>
#include "../models/Order.hpp"
#include "../models/User.hpp"
using namespace std;

void OrderManager::addOrder(Order* order) {
    orders.push_back(order);
}

vector<Order*> OrderManager::getOrders(User* user) {
    return orders;
}

OrderManager* OrderManager::instance = nullptr;