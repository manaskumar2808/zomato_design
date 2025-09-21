#include "Cart.hpp"
#include "Restaurant.hpp"
#include "MenuItem.hpp"
#include "Order.hpp"
#include "PaymentStrategy.hpp"
#include "../managers/OrderManager.hpp"

Cart::Cart(Restaurant* restaurant) {
    this->restaurant = restaurant;
}

Restaurant* Cart::getRestaurant() { return restaurant; }

float Cart::getCartTotal() {
    float total = 0.0;
    for(MenuItem* item : items)
        total += item->getCost();
    return total;
}    

void Cart::addItem(MenuItem* item) { items.push_back(item); }

vector<MenuItem*> Cart::getItems() { return items; }

void Cart::checkout(PaymentStrategy* paymentStrategy) {
    float amount = getCartTotal();
    Order* order = new Order(restaurant, items, amount);
    OrderManager* orderManager = OrderManager::getInstance();
    orderManager->addOrder(order);
    paymentStrategy->pay(amount);
}