#include <iostream>
using namespace std;

class Account
{
private:
    double balance;   

public:
    
    Account()
    {
        balance = 0;
    }

    
    void deposit(double amount)
    {
        balance = balance + amount;
        cout << "Deposited Amount: " << amount << endl;
    }

    
    void withdraw(double amount)
    {
        if(amount <= balance)
        {
            balance = balance - amount;
            cout << "Withdrawn Amount: " << amount << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    
    void showBalance()
    {
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    Account acc;

    acc.deposit(5000);
    acc.withdraw(2000);
    acc.showBalance();

    return 0;
}