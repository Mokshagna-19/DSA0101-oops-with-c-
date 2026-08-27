#include <iostream>
using namespace std;

class books
{
    string author;
    string title;
    double price;
    string publisher;
    int stock;

    static int successful;
    static int unsuccessful;

    void updatePrice()
    {
        cout << "Enter new price: ";
        cin >> price;
    }

public:

    books(string a, string t, double p, string pub, int s)
    {
        author = a;
        title = t;
        price = p;
        publisher = pub;
        stock = s;
    }

    void searchBook(string t, string a, int copies)
    {
        if (title == t && author == a)
        {
            cout << "\nBook Available\n";
            cout << "Title: " << title << endl;
            cout << "Author: " << author << endl;
            cout << "Price: Rs. " << price << endl;
            cout << "Publisher: " << publisher << endl;
            cout << "Stock: " << stock << endl;

            if (copies <= stock)
            {
                cout << "Total Cost: Rs. " << price * copies << endl;

                stock = stock - copies;
                successful++;

                cout << "Transaction successful.\n";
                cout << "Remaining stock: " << stock << endl;
            }
            else
            {
                cout << "Required copies not in stock.\n";
                unsuccessful++;
            }
        }
        else
        {
            cout << "Book not available.\n";
            unsuccessful++;
        }
    }

    static void showStatistics()
    {
        cout << "\nSuccessful Transactions: "
             << successful << endl;

        cout << "Unsuccessful Transactions: "
             << unsuccessful << endl;
    }
};

int books::successful = 0;
int books::unsuccessful = 0;

int main()
{
    books b1("R.K.Sharma", "C++", 500, "ABC", 10);

    string title, author;
    int copies;

    cout << "Enter title: ";
    cin >> title;

    cout << "Enter author: ";
    cin >> author;

    cout << "Enter number of copies: ";
    cin >> copies;

    b1.searchBook(title, author, copies);

    books::showStatistics();

    return 0;
}