#include <iostream>
#include <string>
using namespace std;

class WhiteboardMarker
{
private:
    string brand, shade;
    bool canRefill, hasInk;

public:
    void setData(string b, string s, bool r, bool i)
    {
        brand = b;
        shade = s;
        canRefill = r;
        hasInk = i;
    }

    bool isRefillable()
    {
        return canRefill;
    }

    bool inkAvailable()
    {
        return hasInk;
    }

    void display()
    {
        cout << "\nBrand: " << brand
             << "\nColor: " << shade
             << "\nRefillable: " << canRefill
             << "\nInk Available: " << hasInk << endl;
    }

    void refillInk(bool allowed)
    {
        if (allowed)
        {
            cout << "\nInk refilled successfully!\n";
            hasInk = true;
            writeText(hasInk);
        }
        else
        {
            cout << "\nRefilling not possible for this marker!";
        }
    }

    void writeText(bool ink)
    {
        string text;
        if (ink)
        {
            cout << "Write something: ";
            getline(cin, text);
            cout << "\n" << text << endl;
        }
        else
        {
            refillInk(isRefillable());
        }
    }
};

int main()
{
    WhiteboardMarker m1, m2, m3;

    m1.setData("Piano", "Black", 1, 0);
    m1.writeText(0);

    m2.setData("Signature", "Red", 0, 0);
    m2.writeText(0);

    m3.setData("Dollar", "Green", 0, 1);
    m3.writeText(1);

    return 0;
}
