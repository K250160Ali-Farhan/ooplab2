#include <iostream>
using namespace std;

#define PI 3.14159

class CircleShape
{
private:
    double radius, area, circumference, diameter;

public:
    void inputRadius()
    {
        cout << "\nEnter radius: ";
        cin >> radius;
    }

    double calculateArea()
    {
        area = PI * radius * radius;
        return area;
    }

    double calculateDiameter()
    {
        diameter = radius * 2;
        return diameter;
    }

    double calculateCircumference()
    {
        circumference = 2 * PI * radius;
        return circumference;
    }

    void displayInfo()
    {
        cout << "\nRadius: " << radius
             << "\nDiameter: " << calculateDiameter()
             << "\nArea: " << calculateArea()
             << "\nCircumference: " << calculateCircumference()
             << endl;
    }
};

int main()
{
    CircleShape c;
    c.inputRadius();
    c.displayInfo();
    return 0;
}
