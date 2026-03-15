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
        cout << "Deposited: " << amount << endl;
    }

    void withdraw(double amount)
    {
        if(amount <= balance)
        {
            balance = balance - amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }

    double getBalance()
    {
        return balance;
    }
};

class SavingsAccount : public Account
{
private:
    double interestRate;

public:
    void setInterestRate(double rate)
    {
        interestRate = rate;
    }

    void showInterestRate()
    {
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
};

int main()
{
    SavingsAccount s;

    s.deposit(5000);
    s.withdraw(1000);
    s.setInterestRate(5);

    cout << "Balance: " << s.getBalance() << endl;
    s.showInterestRate();

    return 0;
}