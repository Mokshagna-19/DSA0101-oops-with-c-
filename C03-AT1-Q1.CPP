#include <iostream>
using namespace std;

class BankAccount
{
    string name;
    int accno;
    string type;
    double balance;

public:

    // Constructor
    BankAccount(string n, int a, string t, double b)
    {
        name = n;
        accno = a;
        type = t;
        balance = b;
    }

    void deposit(int account, string customer, double amount)
    {
        if (account == accno && customer == name)
        {
            balance = balance + amount;
            cout << "Amount deposited successfully.\n";
        }
        else
        {
            cout << "Account details do not match.\n";
        }
    }

    void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount withdrawn successfully.\n";
        }
        else
        {
            cout << "Insufficient balance.\n";
        }
    }

    void display()
    {
        cout << "\nName: " << name << endl;
        cout << "Balance: Rs. " << balance << endl;
    }

    // Destructor
    ~BankAccount()
    {
        cout << "Bank Account object destroyed.\n";
    }
};

int main()
{
    BankAccount b("Ravi", 101, "Savings", 10000);

    b.display();

    b.deposit(101, "Ravi", 5000);

    b.withdraw(3000);

    b.display();

    return 0;
}