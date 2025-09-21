#include <iostream>
#include <string>
#include <vector>
#include "Zomato.hpp"
#include "models/Restaurant.hpp"
#include "models/MenuItem.hpp"
using namespace std;

int main() {
    Zomato* zomato = new Zomato();
    zomato->initialize();
    vector<Restaurant*> restaurantSearchResults = zomato->searchRestaurant();
    if(restaurantSearchResults.empty()) {
        cout << "No restaurants in the location!" << endl;
        return 1;
    }

    Restaurant* selectedRestaurant = restaurantSearchResults[0];
    vector<MenuItem*> selectedRestaurantMenu = zomato->getMenu(selectedRestaurant);
    vector<MenuItem*> selectedItems;
    selectedItems.push_back(selectedRestaurantMenu[0]);
    selectedItems.push_back(selectedRestaurantMenu[2]);
    zomato->addItemsToCart(selectedItems);
    zomato->checkoutAndPayNow("net_banking");
    zomato->displayOrders();
    return 0;
}