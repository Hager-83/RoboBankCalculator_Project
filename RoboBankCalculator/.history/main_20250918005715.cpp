#include <iostream>
#include "RoboBankCal.hpp"
#include <string>


using namespace std;

unsigned int new_balance, balance, amount, fee;
int interest_amount, base, days, day_count_basis;
float apr;
char rounding_policy;
int total_amount, principal, years, compounds_per_year;

int catagory ,operatin;

int main()
{
    while (true)
    {
        cout << "  Welcome ^^ "<<endl;
        cout << "Please choose your catagory:  "<<endl;
        cout << "press [1] for  Balance Operations."<<endl;
        cout << "press [2] for Interest."<<endl;
        cout << "press [3] for Currency Conversion."<<endl;
        cout << "press [4] for Utilities."<<endl;
        cout << "press [0] for EXIT."<<endl;
        cin >> catagory;

        if(!catagory)
        {
            cout << " Goodbye "<<endl;
            cout << "--EXIT--"<<endl;
            break;
        }

        switch(catagory)
        {
            case 1: /* Balance Operations */
                    cout << "\nBalance Operations."<<endl;
                    cout << "Please choose operatin:  "<<endl;
                    cout << "press [1] for Apply_deposit."<<endl;
                    cout << "press [2] for apply_withdrawal."<<endl;
                    cout << "press [3] for apply_fee."<<endl;
                    cin >> operatin;
                    switch(operatin)
                    {
                        case 1:
                            cout<< "Please enter your balance: ";
                            cin >> balance;
                            cout<< "Please enter your amount: ";
                            cin >> amount;

                            new_balance = apply_deposit(balance, amount);
                        break;

                        case 2:
                            cout<< "Please enter your balance: ";
                            cin >> balance;
                            cout<< "Please enter your amount: ";
                            cin >> amount;

                            new_balance = apply_withdrawal(balance, amount);
                        break;

                        case 3:
                            cout<< "Please enter your balance: ";
                            cin >> balance;
                            cout<< "Please enter your fee: ";
                            cin >> amount;

                            new_balance = apply_fee(balance, fee);
                        break;
                        
                        default: 
                            cout << "Invalid operation!\n";
                        continue;
                    } // switch --> Balance Operations
            cout << "---------------------------------\n";
            cout << "Operation done.\n"<<endl<< "New balance = " << new_balance <<"cents." << endl;
            cout << "---------------------------------\n";
            break;
                
            case 2: /* Interest */
                    cout << "\nInterests."<<endl;
                    cout << "Please choose operatin:  "<<endl;
                    cout << "press [1] for simple interest."<<endl;
                    cout << "press [2] for compound amount."<<endl;
                    cin >> operatin;

                    switch (operatin)
                    {
                        case 1:
                            cout << "Enter principal ";
                            cin >> base;
                            cout << "Enter annual rate ";
                            cin >> apr;
                            cout << "Enter days to accure ";
                            cin >> days;
                            cout << "Enter day count basis (360 or 365) ";
                            cin >> day_count_basis;
                            cout << "Rounding policy\n";
                            cout << "Press 'U' for Half Up or 'E' for Half Even ";
                            cin >> rounding_policy;

                            interest_amount = simple_interest(base,apr, days, day_count_basis, rounding_policy);

                            cout << "---------------------------------\n";
                            cout << "Simple Interest Result: " << interest_amount << " cents\n";
                            cout << "New Balance (Principal + Interest): " << base + interest_amount << " cents\n";
                            cout << "---------------------------------\n";

                        break;

                        case 2:
                            cout << "Enter principal ";
                            cin >> principal;
                            cout << "Enter annual rate ";
                            cin >> apr;
                            cout << "Enter years ";
                            cin >> years;
                            cout << "Enter compounds_per_year ";
                            cin >> compounds_per_year;
                            cout << "Rounding policy\n";
                            cout << "Press 'U' for Half Up or 'E' for Half Even ";
                            cin >> rounding_policy;

                            total_amount = compound_amount(principal,apr, years, compounds_per_year, rounding_policy);

                            cout << "---------------------------------\n";
                            cout << "Compound Interest Result (Total Amount): " << total_amount << " cents\n";
                           cout << "Interest Earned: " << total_amount - principal << " cents\n";
                            cout << "---------------------------------\n";

                        break;
                    
                        default: 
                            cout << "Invalid operation!\n";
                        continue;
                    } // switch --> Interest
            break;

            case 3:
            break;
        } // switch 
        
    }
 
    return 0;
}


    
