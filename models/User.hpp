#ifndef USER_HPP
#define USER_HPP

#include <string>
using namespace std;

class Cart;
class Restaurant;
class MenuItem;

class User {
    string id;
    string name;
    string location;
    Cart* cart;
public:
    User(string id, string name, string location);

    string getUserId();

    string getLocation();

    Cart* getCart();

    void initializeCart(Restaurant* restaurant);

    void addItemToCart(MenuItem* menuItem);
};

#endif