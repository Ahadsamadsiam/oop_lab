#include<iostream>
using namespace std;
class BankAccount
{
private:
   double balance;
public:
    BankAccount(double a=0):balance(a){}
    BankAccount operator+(BankAccount&a)
    {
        return BankAccount(this->balance+a.balance);
    }
    void display()
    {
        cout<<"current Balance is "<<balance;
    }


};
int main()
{
    BankAccount ob1(24342.234);
    BankAccount ob2(2343.28);
BankAccount combined=ob1+ob2;
    combined.display();

}
