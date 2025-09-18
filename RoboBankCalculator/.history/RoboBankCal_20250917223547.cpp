#include "RoboBankCal.hpp"
#include <iostream>
using namespace std;


/****************** 1.Balance Operations ******************/

int apply_deposit(int balance, unsigned int amount)
{
    cout << "Adding " << amount << " to balance."<<endl;   
    balance += amount;
    return balance;
}

signed int apply_withdrawal(int balance, unsigned int amount)
{
    cout << "Withdrawing " << amount << " from balance."<<endl;
    balance -= amount;
    return balance;
}

signed int apply_fee(int balance, unsigned int fee)
{
    cout << "Applying fee of " << fee << endl;
    balance -= fee;
    return balance;
}

/*********************** 2.Interest ***********************/

