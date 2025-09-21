#include "MenuItem.hpp"
#include <string>
using namespace std;

MenuItem::MenuItem(string dish, float cost) {
    this->dish = dish;
    this->cost = cost;
}

string MenuItem::getDish() { return dish; }

float MenuItem::getCost() { return cost; }