#ifndef PAYMENT_STRATEGY_HPP
#define PAYMENT_STRATEGY_HPP

class PaymentStrategy {
public:
    virtual void pay(float amount) = 0;
};

#endif