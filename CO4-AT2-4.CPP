#include <iostream>
using namespace std;

class Item
{
protected:
    int itemNo;
    string name;
    float price;

public:
    void getItem()
    {
        cout << "\nEnter Item Number: ";
        cin >> itemNo;

        cout << "Enter Item Name: ";
        cin >> name;

        cout << "Enter Price: ";
        cin >> price;
    }
};

class DiscountedItem : public Item
{
    float discount;

public:
    void getDetails()
    {
        getItem();

        cout << "Enter Discount Percentage: ";
        cin >> discount;
    }

    float finalPrice()
    {
        float discountAmount;

        discountAmount = price * discount / 100;

        return price - discountAmount;
    }

    void display()
    {
        cout << itemNo << "\t"
             << name << "\t"
             << price << "\t"
             << discount << "%\t"
             << finalPrice() << endl;
    }
};

int main()
{
    int n;
    float total = 0;

    cout << "Enter number of items: ";
    cin >> n;

    DiscountedItem item[10];

    for (int i = 0; i < n; i++)
    {
        item[i].getDetails();
    }

    cout << "\nItem No\tName\tPrice\tDiscount\tFinal Price\n";

    for (int i = 0; i < n; i++)
    {
        item[i].display();
        total = total + item[i].finalPrice();
    }

    cout << "\nTotal Amount = " << total;

    return 0;
}