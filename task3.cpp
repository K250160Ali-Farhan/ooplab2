#include <iostream>
using namespace std;

class WaterContainer
{
private:
    string brand, shade;
    double volumeML;

public:
    void setBrand(string b)
    {
        brand = b;
    }

    void setShade(string s)
    {
        shade = s;
    }

    void setVolume(double v)
    {
        volumeML = v;
    }

    double getVolumeML()
    {
        return volumeML;
    }

    double getVolumeLiters()
    {
        return volumeML / 1000.0;
    }

    void drink()
    {
        double amount;

        while (volumeML > 0)
        {
            cout << "\nEnter amount of water drunk (ml): ";
            cin >> amount;

            if (amount > volumeML)
            {
                cout << "\nThat’s more than available water!\n";
                break;
            }

            volumeML -= amount;

            if (volumeML == 0)
            {
                cout << "\nBottle is empty now.\n";
                break;
            }

            cout << "\nRemaining water: "
                 << volumeML << " ml ("
                 << getVolumeLiters() << " L)\n";
        }
    }

    void displayDetails()
    {
        cout << "\nBrand: " << brand
             << "\nColor: " << shade
             << "\nWater Left: " << volumeML << " ml ("
             << getVolumeLiters() << " L)\n";
    }
};

int main()
{
    WaterContainer bottle;
    double capacity;

    bottle.setBrand("Nestle");
    bottle.setShade("Transparent");

    cout << "\nEnter bottle capacity in ml: ";
    cin >> capacity;
    bottle.setVolume(capacity);

    bottle.displayDetails();
    bottle.drink();

    return 0;
}
