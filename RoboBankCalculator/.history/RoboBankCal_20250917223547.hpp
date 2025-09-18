
/****************** 1.Balance Operations ******************/
int apply_deposit( int balance, unsigned int amount);
signed int apply_withdrawal(int balance, unsigned int amount);
signed int apply_fee(int balance, unsigned int fee);

/***********************  2.Interest  *********************/


#include <iostream>
using namespace std;

int apply_deposit(int balance, int amount) {
    
    return balance + amount;
}

int apply_withdrawal(int balance, int amount) {
    cout << "Withdrawing " << amount << " from balance.\n";
    return balance - amount;
}

int apply_fee(int balance, int fee) {
    cout << "Applying fee of " << fee << ".\n";
    return balance - fee;
}

int main() {
    int category, operation;
    int balance, amount, new_balance;

    while (true) {
        cout << "\n--- Welcome ---\n";
        cout << "Please choose your category:\n";
        cout << "[1] Balance Operations\n";
        cout << "[2] Interest\n";
        cout << "[3] Currency Conversion\n";
        cout << "[4] Utilities\n";
        cout << "[0] EXIT\n";
        cout << "Enter choice: ";
        cin >> category;

        if (category == 0) {
            cout << "Goodbye!\n";
            break;
        }

        switch (category) {
            case 1: // Balance Operations
                cout << "Choose operation:\n";
                cout << "[1] Apply deposit\n";
                cout << "[2] Apply withdrawal\n";
                cout << "[3] Apply fee\n";
                cin >> operation;

                cout << "Enter balance: ";
                cin >> balance;
                cout << "Enter amount: ";
                cin >> amount;

                switch (operation) {
                    case 1: new_balance = apply_deposit(balance, amount); break;
                    case 2: new_balance = apply_withdrawal(balance, amount); break;
                    case 3: new_balance = apply_fee(balance, amount); break;
                    default: 
                        cout << "Invalid operation!\n";
                        continue;
                }
                cout << "Operation done. New balance = " << new_balance << endl;
                break;

            case 2:
                cout << "Interest feature coming soon...\n";
                break;

            case 3:
                cout << "Currency Conversion feature coming soon...\n";
                break;

            case 4:
                cout << "Utilities feature coming soon...\n";
                break;

            default:
                cout << "Wrong choice! Try again.\n";
                break;
        }
    }

    return 0;
}


