#include <iostream>
#include "RoboBankCal.hpp"

using namespace std;

unsigned int balance, amount, new_balance, fee;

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
                
                    cout << "Please choose your operatin:  "<<endl;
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
                    } // switch -->case1
            cout << "Operation done. New balance = " << new_balance << endl<<endl;
            break;
                
            case 2: /* Balance Operations */
            
            break;
        } // switch 
        
    }
 
    return 0;
}


    
