#include <iostream>
#include <string>
using namespace std;

class String
{
    string str;

public:

    String(string s)
    {
        str = s;
    }

    bool operator == (String s)
    {
        return str == s.str;
    }

    bool operator > (String s)
    {
        return str > s.str;
    }

    bool operator < (String s)
    {
        return str < s.str;
    }
};

int main()
{
    String s1("Apple");
    String s2("Banana");

    if (s1 == s2)
        cout << "Both strings are equal.\n";
    else
        cout << "Strings are not equal.\n";

    if (s1 > s2)
        cout << "First string is greater.\n";
    else
        cout << "First string is not greater.\n";

    if (s1 < s2)
        cout << "First string is smaller.\n";
    else
        cout << "First string is not smaller.\n";

    return 0;
}