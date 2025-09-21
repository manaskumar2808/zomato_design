#include "User.hpp"
#include <string>
#include "Cart.hpp"
#include "Restaurant.hpp"
#include "MenuItem.hpp"
using namespace std;

User::User(string id, string name, string location) {
    this->id = id;
    this->name = name;
    this->location = location;
}

string User::getUserId() { return id; }

string User::getLocation() { return location; }

Cart* User::getCart() { return cart; }

void User::initializeCart(Restaurant* restaurant) {
    cart = new Cart(restaurant);
}

void User::addItemToCart(MenuItem* menuItem) {
    cart->addItem(menuItem);
}