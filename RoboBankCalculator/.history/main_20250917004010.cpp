#include <iostream>
//#include "RoboBankCal.hpp"

using namespace std;

unsigned int balance, amount, new_balance;

int main()
{
    cout << " ---Welcome--- "<<endl<< "Please enter your balance and amount."<<endl;
    cin >> balance >> amount;
    new_balance = apply_deposit(balance, amount);
    cout << "Your new balance is: "<<new_balance<<" cents."<<endl;
    return 0;
}


    