#include "RoboBankCal.hpp"
#include <iostream>
using namespace std;


/****************** 1.Balance Operations ******************/

int apply_deposit(int balance, unsigned int amount)
{
    //cout << "Adding (" <<amount << ") cents to your balance." <<endl;
    balance += amount;
    return balance;
}

signed int apply_withdrawal(int balance, unsigned int amount)
{
    balance -= amount;
    return balance;
}

signed int apply_fee(int balance, unsigned int fee)
{
    balance -= fee;
    return balance;
}

/*********************** 2.Interest ***********************/

