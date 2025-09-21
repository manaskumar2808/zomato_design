#ifndef ORDER_MANAGER_HPP
#define ORDER_MANAGER_HPP

#include <vector>
using namespace std;

class Order;
class User;

class OrderManager {
    vector<Order*> orders;
    static OrderManager* instance;
public:
    static OrderManager* getInstance() {
        if(instance == nullptr)
            instance = new OrderManager();
        return instance;
    }

    void addOrder(Order* order);

    vector<Order*> getOrders(User* user);
};

#endif