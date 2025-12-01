#include <iostream>
#include <exception>
using namespace std;

class InsufficientFundException : public exception {
private:
double balance, amount;
public:
InsufficientFundException(double b, double a) {
 balance = b; 
 amount = a;
 }
    const char* what() const noexcept override
    {
     return "Overdraft Exception\n";
     }
    void getDetails() {
  cout << "Acc Balance: " << balance << endl;
     cout << "Amount requested: " << amount << endl;
      cout << "Shortage: " << amount - balance << endl;
 }
};
class Account {
private:
double balance;
public:
 Account(double balance):balance(balance) {
 cout << "New Account created, balance = " << balance << endl;
 }

 void withdraw(double amount) {
try {
 if(amount > balance) {
throw InsufficientFundException(balance, amount);
 }
 balance = balance - amount;
 } catch(InsufficientFundException &e) {
 cout << e.what();
 e.getDetails();
} catch(exception &e) {
 cout << e.what();
 }
 }
};

int main() {
 Account a(200.00);
 a.withdraw(50);
 a.withdraw(200);
}