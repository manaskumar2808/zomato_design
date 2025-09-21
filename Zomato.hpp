#ifndef ZOMATO_HPP
#define ZOMATO_HPP

#include <iostream>
#include <vector>
using namespace std;

class RestaurantManager;
class OrderManager;
class Restaurant;
class MenuItem;
class User;
class NetBankingPaymentStrategy;
class UPIPaymentStrategy;

class Zomato {
    RestaurantManager* restaurantManager;
    OrderManager* orderManager;
    User* user;
public:
    Zomato();

    void initialize();

    vector<Restaurant*> searchRestaurant();

    vector<MenuItem*> getMenu(Restaurant* restaurant);

    void addItemsToCart(vector<MenuItem*> chosenItems);

    void checkoutAndPayNow(string paymentMode);

    void displayOrders();
};

#endif