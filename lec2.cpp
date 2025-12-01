#include<iostream>
#include<exception>
using namespace std;

class InsufficientFundException : public exception {
private:
    double balance, amount;
public:
    InsufficientFundException(double b, double a) {
        balance = b;
        amount = a;
    }

    const char* what() const noexcept override {
        return "Overdraft exception";
    }

    void getDetail() {
        cout << "Account balance: " << balance << endl;
        cout << "Amount requested: " << amount << endl;
        cout << "Shortage: " << amount - balance << endl;
    }
};

class Account {
private:
    double balance;
public:
    Account(double balance) : balance(balance) {
        cout << "New account, balance = " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientFundException(balance, amount);
        } else {
            balance -= amount;
            cout << "Withdrawal successful. Remaining balance: " << balance << endl;
        }
    }
};

int main() {
    try {
        Account acc(1000);
        acc.withdraw(1500);
    } catch (InsufficientFundException& e) {
        cout << e.what() << endl;
        e.getDetail();
    }

    return 0;
}
