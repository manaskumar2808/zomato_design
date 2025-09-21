#ifndef UPI_PAYMENT_STRATEGY_HPP
#define UPI_PAYMENT_STRATEGY_HPP

#include <iostream>
#include "PaymentStrategy.hpp"
using namespace std;

class UPIPaymentStrategy : public PaymentStrategy {
public:
    void pay(float amount) override;
};

#endif