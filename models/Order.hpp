#ifndef ORDER_HPP
#define ORDER_HPP

#include "Restaurant.hpp"
#include "User.hpp"

class Order {
    static int nextOrderId;
    int id;
    Restaurant* restaurant;
    vector<MenuItem*> items;
    float total;
public:

    Order(Restaurant* restaurant, vector<MenuItem*> items, float total);

    int getOrderId();

    Restaurant* getRestaurant();

    vector<MenuItem*> getItems();

    float getTotal();
};

#endif