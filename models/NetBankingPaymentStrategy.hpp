#ifndef NET_BANKING_PAYMENT_STRATEGY_HPP
#define NET_BANKING_PAYMENT_STRATEGY_HPP

#include <iostream>
#include "PaymentStrategy.hpp"
using namespace std;

class NetBankingPaymentStrategy : public PaymentStrategy {
public:
    void pay(float amount) override;
};

#endif