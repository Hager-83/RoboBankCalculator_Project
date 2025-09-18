#include <iostream>
#include "RoboBankCal.hpp"

using namespace std;

unsigned int balance, amount, new_balance, fee;

int catagory ,operatin;

int main()
{
    jump0 : ;
    cout << "  Welcome ^^ "<<endl;
    cout << "Please choose your catagory:  "<<endl;
    cout << "press [1] for  Balance Operations."<<endl;
    cout << "press [2] for Interest."<<endl;
    cout << "press [3] for Currency Conversion."<<endl;
    cout << "press [4] for Utilities."<<endl;
    cout << "press [0] for EXIT."<<endl;
    cin >> catagory;

    if (1 == catagory)
    {
        /* Balance Operations */
        jump1:
        cout << "Please choose your operatin:  "<<endl;
        cout << "press [1] for Apply_deposit."<<endl;
        cout << "press [2] for apply_withdrawal."<<endl;
        cout << "press [3] for apply_fee."<<endl;
        cin >> operatin;
    }
    else if (2 == catagory)
    {
        /* Interest */
    }
    else if(3 == catagory)
    {
        /* Currency Conversion */

    }
    else if(4 == catagory)
    {
        /* Utilities */

    }
    else if(0 == catagory)
    {
        /* EXIT */
    }
    else
    {
        cout << "Wrong choice!!"<<endl;
        cout << "Try again."<<endl;
        goto jump0;
    }
    
    //cout << "press "
    

    switch(catagory)
    {
        case 1: //  Balance Operation
            {
                goto jump1;
                switch(operatin)
                {
                    case 1:
                        {
                            cout<< "Please enter your balance: ";
                            cin >> balance;
                            cout<< "Please enter your amount: ";
                            cin >> amount;

                            new_balance = apply_deposit(balance, amount);
                            cout << "Operation done. ";
                            goto jump0;
                        }
                        break;

                        case 2:
                        {
                            cout<< "Please enter your balance: ";
                            cin >> balance;
                            cout<< "Please enter your amount: ";
                            cin >> amount;

                            new_balance = apply_withdrawal(balance, amount);
                            cout << "Operation done. ";
                            goto jump0;
                        }
                        break;

                        case 3:
                        {
                            cout<< "Please enter your balance: ";
                            cin >> balance;
                            cout<< "Please enter your fee: ";
                            cin >> amount;

                            new_balance = apply_fee(balance, fee);
                            cout << "Operation done. ";
                            goto jump0;
                        }
                        break;
                        default:
                        break;

                }
            }
            //break;

    case 2:
        {

        }
        
    }
   

    
   /* cin >> balance >> amount;
    new_balance = apply_deposit(balance, amount);
    cout << "Your new balance is: "<<new_balance<<" cents."<<endl;*/
    return 0;
}


    
