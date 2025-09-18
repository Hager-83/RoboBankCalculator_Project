#include <iostream>
#include "RoboBankCal.hpp"
//#include <string>

using namespace std;

void loading(void);

unsigned int new_balance, balance, amount, fee;

int interest_amount, base, days, day_count_basis;
int total_amount, principal, years, compounds_per_year;
float apr;
char rounding_policy;

int converted_amount;
string from_currency, to_currency;

int portion;
float rate; 

bool validate_res;

int catagory ,operatin;

int main()
{
    while (true)
    {
        cout<<"\n\n------------------------------------------------"<<endl;
        cout << "                 Welcome ^^"<<endl;
        cout<<"------------------------------------------------"<<endl;
        cout << "Please choose your catagory:  "<<endl;
        cout << "press [1] for  Balance Operations."<<endl;
        cout << "press [2] for Interest."<<endl;
        cout << "press [3] for Currency Conversion."<<endl;
        cout << "press [4] for Utilities."<<endl;
        cout << "press [0] for EXIT."<<endl;
        cout <<"Your choice: ";
        cin >> catagory;
        loading();

        if(!catagory)
        {
            cout << "Goodbye^^ "<<endl;
            cout << "--EXIT--"<<endl;
            break;
        }

        switch(catagory)
        {
            case 1: /* Balance Operations */
                    cout << "\n--> Balance Operations."<<endl;
                    cout << "Please choose operatin:  "<<endl;
                    cout << "press [1] for Apply_deposit."<<endl;
                    cout << "press [2] for apply_withdrawal."<<endl;
                    cout << "press [3] for apply_fee."<<endl;
                    cout <<"Your choice: ";
                    cin >> operatin;
                    loading();
                    switch(operatin)
                    {
                        case 1:
                            cout<< "\nEnter balance in cents: ";
                            cin >> balance;
                            cout<< "Enter amount in cents: ";
                            cin >> amount;

                            new_balance = apply_deposit(balance, amount);
                        break;

                        case 2:
                            cout<< "\nEnter balance in cents: ";
                            cin >> balance;
                            cout<< "Enter amount in cents: ";
                            cin >> amount;

                            new_balance = apply_withdrawal(balance, amount);
                        break;

                        case 3:
                            cout<< "\nEnter balance in cents: ";
                            cin >> balance;
                            cout<< "Enter fee: ";
                            cin >> fee;

                            new_balance = apply_fee(balance, fee);
                        break;
                        
                        default: 
                            cout << "Invalid operation!!\n";
                        continue;
                    } // switch --> Balance Operations
            cout << "---------------------------------\n";
            cout << "Operation done."<<endl<< "New balance = " << new_balance <<" cents." << endl;
            cout << "---------------------------------\n";
            break;
                
            case 2: /* Interest */
                    cout << "\n--> Interests."<<endl;
                    cout << "Please choose operatin:  "<<endl;
                    cout << "press [1] for simple interest."<<endl;
                    cout << "press [2] for compound amount."<<endl;
                    cout <<"Your choice: ";
                    cin >> operatin;

                    switch (operatin)
                    {
                        case 1:
                            cout << "\nEnter principal in cents: ";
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
                            cout << "\nEnter principal in cents:";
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

            case 3: /* Currency Conversion */
                    cout << "\n--> Currency Conversion."<<endl;
                    cout<<"Currency Table: \n"
                    <<"USD --> 1.0 \n"
                    <<"EUR --> 0.91\n"
                    <<"SAR --> 3.75\n"
                    <<"EGP --> 48.0\n"
                    <<"JPY --> 147.0\n";   
                    cout<<"\nEnter Amount: ";
                    cin >> amount;                 
                    cout << "Convert From: ";
                    cin>> from_currency;
                    cout<<"to:";
                    cin>>to_currency;
                    cout << "Rounding policy\n";
                    cout << "Press 'U' for Half Up or 'E' for Half Even ";
                    cin >> rounding_policy;

                    converted_amount = fx_convert(amount, from_currency, to_currency, rounding_policy);

                    cout <<"\n"<< amount << " " << from_currency << " = " << converted_amount << " " << to_currency << endl;
            break;

            case 4: /* Utilities  */
                    cout << "\n--> Utilities."<<endl;
                    cout << "Please choose operatin:  "<<endl;
                    cout << "press [1] for percent of."<<endl;
                    cout << "press [2] for validate rate."<<endl;
                    cout << "press [3] for validate non negative."<<endl;
                    cout <<"Your choice: ";
                    cin >> operatin;
                    switch (operatin)
                    {
                        case 1:
                            cout << "\nEnter amount in cents: ";
                            cin >> amount;
                            cout << "Enter Rate ";
                            cin >> rate;
                            cout << "Rounding policy\n";
                            cout << "Press 'U' for Half Up or 'E' for Half Even ";
                            cin >> rounding_policy;

                            portion = percent_of(amount,rate, rounding_policy);
                            cout << "Result: " << portion << " cents" << endl;
                        break;

                        case 2:
                            cout << "\nEnter Rate ";
                            cin >> rate;

                            validate_res = validate_rate(rate);
                            if(validate_res)
                            {
                                cout << "Valid rate." << endl;
                            }
                            else
                            {
                                cout << "Invalid rate!!" << endl;
                            }
                        break;

                        case 3:
                            cout << "\nEnter amount in cents: ";
                            cin >> amount;

                            validate_res = validate_non_negative(amount);
                            if(validate_res)
                            {
                                cout << "Valid Amount(+)." << endl;
                            }
                            else
                            {
                                cout << "Amount(-)!!" << endl;
                            }
                        break;
                    
                        default: 
                            cout << "Invalid operation!\n";
                        continue;
                    } // switch --> Utilities

            break;
        } // switch 
        
    }
    return 0;
}

void loading(void)
{
    cout <<"Loading .";
    for(char i=0; i<4; i++)
    {
        short j=500;
        while(j)
        {
            j--;
        }
        cout<<" .";

    }
    cout<<endl;
}


    
