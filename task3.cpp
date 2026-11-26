#include <iostream>
using namespace std;

int main() {
    int balance;
    int amount;
    cout << "Enter balance and amount: ";
    cin >> balance >> amount;

    if (amount <= 0) {
        cout << "Refused: amount must be positive\n";
    } else if (amount > balance) {
        cout << "Refused: not enough money on balance\n";
    } else if (amount % 10 != 0) {
        cout << "Refused: amount must be multiple of 10\n";
    } else {
        cout << "Operation allowed\n";
        balance = balance - amount;
        cout << "New balance = " << balance << "\n";
    }

    return 0;
}
