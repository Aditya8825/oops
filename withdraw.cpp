#include<iostream>
#include<exception>
 using namespace std;


 class InsuffiencentFundException:public exception{
    private:
    double balance,amount;
    public:
    InsuffiencentFundException(double b,double a){
        balance=b;
        amount=a;
    }
    const char*what() const noexcept override;
    {
        return" Overdrawft exception";
    }
 }
  void getdetail(){
    cout<<" acount balance:"<<balance<<endl;
    cout<<"amounted requested:"<<amount<<endl;
    cout<<"shortage"<<amount-balance<<endl;
  }
 //the eception class proveded has a method called WHAT this function returmns  a constant char string .
 //  when we define a exception of own it is reccomded to inherit it from the bulit in exception class and overwrite
 //this WHAT method 
class Account{
    private:
    double balance;
public:

Account(double balnce):balance(balance){
    //balance=money;
    cout<<" new account ,balance="<<balance<<endl;
}
 void withdraw(double amount){
    throw InsuffienctFundException(balance,amount);

 }
}  catch(InsuffiencFundException){
    e.getDetails;

}
int main(){
    Ammount a(200.00);
    a.withdraw();
    a.balance();
}

