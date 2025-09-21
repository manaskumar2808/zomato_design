#ifndef RESTAURANT_HPP
#define RESTAURANT_HPP

#include <string>
#include <vector>
#include "MenuItem.hpp"
using namespace std;

class Restaurant {
    string name;
    string location;
    vector<MenuItem*> menu;
public:
    Restaurant(string name, string location);

    string getName();

    string getLocation();

    void addMenuItem(MenuItem* menuItem);

    vector<MenuItem*> getMenu();
};

#endif