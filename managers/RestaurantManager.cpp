#include "RestaurantManager.hpp"
#include <vector>
#include "../models/Restaurant.hpp"

void RestaurantManager::addRestaurant(Restaurant* restaurant) { restaurants.push_back(restaurant); }

vector<Restaurant*> RestaurantManager::searchRestaurant(string location) { 
    vector<Restaurant*> searchResults;
    for(Restaurant* restaurant : restaurants) {
        if(restaurant->getLocation() == location)
            searchResults.push_back(restaurant);
    }    
    return searchResults;
}

RestaurantManager* RestaurantManager::instance = nullptr;