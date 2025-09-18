//#include "RoboBankCal.hpp"
#include <iostream>
using namespace std;

unsigned int apply_deposit(unsigned int balance, unsigned int amount);

unsigned int apply_deposit(unsigned int balance, unsigned int amount)
{
    cout << "Adding (" <<amount << ") cents to your balance." << balance <<endl;
    balance += amount;
    return balance;
}