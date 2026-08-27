#include <iostream>
using namespace std;

class Student
{
protected:
    float m1, m2, m3;

public:
    void getMarks()
    {
        cout << "Enter marks of 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }
};

class Total : public Student
{
protected:
    float total;

public:
    void findTotal()
    {
        total = m1 + m2 + m3;
    }
};

class Percentage : public Total
{
public:
    void display()
    {
        float percentage;

        percentage = total / 3;

        cout << "Total Marks = " << total << endl;
        cout << "Percentage = " << percentage << "%" << endl;
    }
};

int main()
{
    Percentage p;

    p.getMarks();
    p.findTotal();
    p.display();

    return 0;
}