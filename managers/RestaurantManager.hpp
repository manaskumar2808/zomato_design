#ifndef RESTAURANT_MANAGER_HPP
#define RESTAURANT_MANAGER_HPP

#include <vector>
using namespace std;

class Restaurant;

class RestaurantManager {
    vector<Restaurant*> restaurants;
    static RestaurantManager* instance;
public:
    static RestaurantManager* getInstance() {
        if(instance == nullptr)
            instance = new RestaurantManager();
        return instance;
    }

    void addRestaurant(Restaurant* restaurant);

    vector<Restaurant*> searchRestaurant(string location);
};

#endif