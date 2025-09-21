#ifndef CART_HPP
#define CART_HPP

#include "Restaurant.hpp"
#include "MenuItem.hpp"
#include "Order.hpp"
#include "PaymentStrategy.hpp"
#include "../managers/OrderManager.hpp"

class Cart {
    Restaurant* restaurant;
    vector<MenuItem*> items;
public:
    Cart(Restaurant* restaurant);

    Restaurant* getRestaurant();
    
    float getCartTotal();
    
    void addItem(MenuItem* item);
    
    vector<MenuItem*> getItems();
    
    void checkout(PaymentStrategy* paymentStrategy);
};

#endif