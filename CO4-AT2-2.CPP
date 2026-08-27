#include <iostream>
using namespace std;

class Person
{
protected:
    string name, address, phone;

public:
    void getPerson()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter address: ";
        cin >> address;

        cout << "Enter phone number: ";
        cin >> phone;
    }
};

class Employee : public Person
{
    int eno;
    string ename;

public:
    void getEmployee()
    {
        cout << "\nEnter Employee Number: ";
        cin >> eno;

        cout << "Enter Employee Name: ";
        cin >> ename;

        getPerson();
    }

    void displayEmployee()
    {
        cout << "\nEmployee Number: " << eno;
        cout << "\nEmployee Name: " << ename;
        cout << "\nAddress: " << address;
        cout << "\nPhone: " << phone << endl;
    }
};

class Manager : public Person
{
    string designation, department;
    float salary;

public:
    void getManager()
    {
        cout << "\nEnter Designation: ";
        cin >> designation;

        cout << "Enter Department: ";
        cin >> department;

        cout << "Enter Basic Salary: ";
        cin >> salary;

        getPerson();
    }

    void displayManager()
    {
        cout << "\nDesignation: " << designation;
        cout << "\nDepartment: " << department;
        cout << "\nBasic Salary: " << salary;
        cout << "\nName: " << name;
        cout << "\nAddress: " << address;
        cout << "\nPhone: " << phone << endl;
    }

    float getSalary()
    {
        return salary;
    }
};

int main()
{
    int n, choice;

    cout << "Enter number of Employees and Managers: ";
    cin >> n;

    Employee e[10];
    Manager m[10];

    do
    {
        cout << "\n\n1. Accept Details";
        cout << "\n2. Display Details";
        cout << "\n3. Highest Salary Manager";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "\n--- Employee Details ---\n";

            for (int i = 0; i < n; i++)
                e[i].getEmployee();

            cout << "\n--- Manager Details ---\n";

            for (int i = 0; i < n; i++)
                m[i].getManager();
        }

        else if (choice == 2)
        {
            cout << "\n--- Employees ---\n";

            for (int i = 0; i < n; i++)
                e[i].displayEmployee();

            cout << "\n--- Managers ---\n";

            for (int i = 0; i < n; i++)
                m[i].displayManager();
        }

        else if (choice == 3)
        {
            int pos = 0;

            for (int i = 1; i < n; i++)
            {
                if (m[i].getSalary() > m[pos].getSalary())
                    pos = i;
            }

            cout << "\nManager with Highest Salary:\n";
            m[pos].displayManager();
        }

        else if (choice == 4)
        {
            cout << "\nProgram Ended";
        }

        else
        {
            cout << "\nInvalid Choice";
        }

    } while (choice != 4);

    return 0;
}