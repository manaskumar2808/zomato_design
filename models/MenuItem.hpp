#ifndef MENU_ITEM_HPP
#define MENU_ITEM_HPP

#include <string>
using namespace std;

class MenuItem {
    string dish;
    float cost;
public:
    MenuItem(string dish, float cost);

    string getDish();

    float getCost();
};

#endif