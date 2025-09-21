#include "Restaurant.hpp"
using namespace std;

Restaurant::Restaurant(string name, string location) {
    this->name = name;
    this->location = location;
}

string Restaurant::getName() { return name; }

string Restaurant::getLocation() { return location; }

void Restaurant::addMenuItem(MenuItem* menuItem) { menu.push_back(menuItem); }

vector<MenuItem*> Restaurant::getMenu() { return menu; }