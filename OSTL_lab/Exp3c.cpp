#include <iostream>
using namespace std;

class Area
{
    public:
    float area;
    Area()
    {
        area = 0.0;
    }

    Area(float r)
    {
        area = 3.14 * r * r;
    }

    Area(float l, float b)
    {
        area = l * b;
    }

    Area(float b, float h, char t)
    {
        area = 0.5 * b * h;
    }

    void display()
    {
        cout << "Area is " << area << " cm" << endl;
    }
};

int main()
{
    int choice;

    cout << "Enter Choice" << endl;
    cout << "1: Area of Circle" << endl;
    cout << "2: Area of Rectangle" << endl;
    cout << "3: Area of Triangle" << endl;
    cin >> choice;

    switch(choice)
    {
        case 1:
        {
            float r;
            cout << "Enter radius in cm: ";
            cin >> r;

            Area c(r);
            c.display();
            break;
        }

        case 2:
        {
            float l, b;
            cout << "Enter length and breadth in cm: ";
            cin >> l >> b;

            Area r(l, b);
            r.display();
            break;
        }

        case 3:
        {
            float b, h;
            cout << "Enter base and height in cm: ";
            cin >> b >> h;

            Area t(b, h, 't');
            t.display();
            break;
        }

        default:
            cout << "Invalid Input" << endl;
    }

    return 0;
}