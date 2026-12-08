#include <bits/stdc++.h>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Amount must be greater than 0!");
        }
        if (amount > balance) {
            throw runtime_error("Insufficient balance!");
        }

        balance = balance - amount;
        cout << "Withdrawn: " << amount << endl;
        cout << "Current balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc(1000);
    double amount;

    cout << "Enter amount to withdraw: ";
    cin >> amount;

    try {
        acc.withdraw(amount);
    } catch (invalid_argument& e) {
        cout << "Invalid input: " << e.what() << endl;
    } catch (runtime_error& e) {
        cout << "Transaction failed: " << e.what() << endl;
    } catch (...) {
        cout << "Something went wrong!" << endl;
    }

    return 0;
}
