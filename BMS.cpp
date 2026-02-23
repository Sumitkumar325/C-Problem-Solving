#include <iostream>
#include <string>
using namespace std;

// Global variables taake har function inhen use kar sake
string userName = "Not Set";
long accNum = 0;
double balance = 0;

void depositBalance() {
    double deposit;
    cout << "Enter amount to deposit: ";
    cin >> deposit;
    balance += deposit; // Global balance update hoga
    cout << "Success! New balance: " << balance << endl;
}

void withdraw() {
    double wd;
    cout << "Current balance: " << balance << endl;
    cout << "Enter amount to withdraw: ";
    cin >> wd;
    
    if(wd <= balance) {
        balance -= wd;
        cout << "Withdraw successful! Remaining: " << balance << endl;
    } else {
        cout << "Incomplete balance!" << endl;
    }
}

int main() {
    int choice;
    bool running = true;

    while (running) { // Infinite loop jab tak user exit na kare
        cout << "\n--- Bank Management System ---" << endl;
        cout << "1. Create Account\n2. Deposit\n3. Withdraw\n4. Check Balance\n5. Info\n6. Exit" << endl;
        cout << "Select Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cin.ignore(); // Buffer clear karne ke liye
                cout << "Enter Name: ";
                getline(cin, userName); // Space ke saath naam lega
                cout << "Enter Account Number: ";
                cin >> accNum;
                cout << "Initial Deposit: ";
                cin >> balance;
                cout << "Account created!" << endl;
                break;
            case 2:
                depositBalance();
                break;
            case 3:
                withdraw();
                break;
            case 4:
                cout << "Current Balance: " << balance << endl;
                break;
            case 5:
                cout << "User: " << userName << " | Acc: " << accNum << " | Bal: " << balance << endl;
                break;
            case 6:
                cout << "Exiting... Good Bye!";
                running = false; // Loop khatam karne ke liye
                break;
            default:
                cout << "Invalid Choice!" << endl;
        }
    }
    return 0;
}