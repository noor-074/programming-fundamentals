#include <iostream>
#include <string>
using namespace std;

struct Account {
    int accNumber;
    string holder;
    double balance;
};

void deposit(Account *acc, double amount) {
    acc->balance += amount;
}

int main() {
    Account myAcc;
    Account *ptr = &myAcc;
    double amount;

    cout << "Enter account number: "; 
    cin >> ptr->accNumber; 
    cout << "Enter account holder name: "; 
    cin >> ptr->holder; 
    cout << "Enter initial balance: ";
    cin >> ptr->balance;
    cout << "\nAccount created successfully!\n";
    cout << endl; 
    cout << "Enter deposit amount: ";
    cin >> amount;
    cout << endl; 
    cout << "Previous balance: " << ptr->balance << "\n";
    deposit(ptr, amount);
    cout << "Updated balance:  " << ptr->balance << "\n";
    
    return 0;
}