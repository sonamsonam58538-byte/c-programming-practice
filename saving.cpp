#include <iostream>
using namespace std;
class BankAccount{
    private:
    string passward="12345";
    protected:
    double balance;
    public:
    void deposit(double amount){
        balance=balance+amount;
    }
    void showbalance (){
        cout<< balance <<endl;
    }
};
class SavingAccount :public BankAccount{
    public:
    void addInterest(double rate)
    {
        balance+=balance*rate/100;
    }
};
int main(){
    SavingAccount s;
    s.deposit(25000);
    s.showbalance();//25000
    s.addInterest(7.55);
    s.showbalance();
    return 0;
}