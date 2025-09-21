#include "Zomato.hpp"
#include <iostream>
#include <vector>
#include "managers/RestaurantManager.hpp"
#include "managers/OrderManager.hpp"
#include "models/Restaurant.hpp"
#include "models/MenuItem.hpp"
#include "models/User.hpp"
#include "models/NetBankingPaymentStrategy.hpp"
#include "models/UPIPaymentStrategy.hpp"
#include "models/Cart.hpp"
using namespace std;

Zomato::Zomato() {
    restaurantManager = RestaurantManager::getInstance();
    orderManager = OrderManager::getInstance();
}

void Zomato::initialize() {
    // restaurants initialization
    Restaurant* shivaRestaurant = new Restaurant("Shiva", "Delhi");
    shivaRestaurant->addMenuItem(new MenuItem("Shahi Paneer", 30.0));
    shivaRestaurant->addMenuItem(new MenuItem("Daal Makhani", 15.0));
    shivaRestaurant->addMenuItem(new MenuItem("Kadhai Paneer", 25.0));

    Restaurant* chintalRestaurant = new Restaurant("Chintal", "Mumbai");
    chintalRestaurant->addMenuItem(new MenuItem("Burger", 30.0));
    chintalRestaurant->addMenuItem(new MenuItem("Pizza", 15.0));
    chintalRestaurant->addMenuItem(new MenuItem("Hot Dog", 25.0));

    restaurantManager->addRestaurant(shivaRestaurant);
    restaurantManager->addRestaurant(chintalRestaurant);

    // current user initialization
    user = new User("user_1", "John Smith", "Mumbai");
}

vector<Restaurant*> Zomato::searchRestaurant() {
    return restaurantManager->searchRestaurant(user->getLocation());
}

vector<MenuItem*> Zomato::getMenu(Restaurant* restaurant) {
    user->initializeCart(restaurant);
    return restaurant->getMenu();
}

void Zomato::addItemsToCart(vector<MenuItem*> chosenItems) {
    for(MenuItem* menuItem : chosenItems)
        user->getCart()->addItem(menuItem);
}

void Zomato::checkoutAndPayNow(string paymentMode) {
    if(paymentMode == "net_banking")
        user->getCart()->checkout(new NetBankingPaymentStrategy());
    else if(paymentMode == "upi")
        user->getCart()->checkout(new UPIPaymentStrategy());
    else    
        cout << "Invalid payment mode!" << endl;
}

void Zomato::displayOrders() {
    vector<Order*> userOrders = orderManager->getOrders(user);
    for(Order* order : userOrders) {
        cout << "Order ID: " << order->getOrderId() << endl;
        cout << "Restaurant: " << order->getRestaurant()->getName() << endl;
        cout << "Items: ";
        for(MenuItem* item : order->getItems())
            cout << item->getDish() << " # ";
        cout << endl;
        cout << "Total: " << order->getTotal() << " INR" << endl;
        cout << "---------------------------------------------" << endl;
    }
}