#include <iostream>
#include "RoboBankCal.cpp"
#include "RoboBankCal.h"
using namespace std;
int balance, amount, new_balance;

int main()
{
    cout << " ---Welcome--- "<<endl
        << "Please enter your balance and amount."<<endl;
    cin >> balance >> amount;
    new_balance = apply_deposit(balance, amount);
    cout << "Your balance is: "<<new_balance<<" cents."<<endl;
    return 0;
}