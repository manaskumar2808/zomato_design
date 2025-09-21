#include "Order.hpp"
#include "Restaurant.hpp"
#include "User.hpp"

int Order::nextOrderId = 0;

Order::Order(Restaurant* restaurant, vector<MenuItem*> items, float total) {
    this->id = Order::nextOrderId++;
    this->restaurant = restaurant;
    this->items = items;
    this->total = total;
}

int Order::getOrderId() { return id; }

Restaurant* Order::getRestaurant() { return restaurant; }

vector<MenuItem*> Order::getItems() { return items; }

float Order::getTotal() { return total; }