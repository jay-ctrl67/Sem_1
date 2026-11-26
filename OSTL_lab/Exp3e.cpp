#include <iostream>
#include <cmath>
using namespace std;

class Interest
{
public:
    float si;
    double ci;

    Interest(float a, float b, float c)
    {
        si = (a * b * c) / 100;
        cout << "Simple Interest is " << si << endl;
    }

    Interest(float d, float e, float f, float n)
    {
        ci = d * pow((1 + e / (100 * n)), n * f);
        cout << "Compound Amount is " << ci << endl;
    }
};

int main()
{
    float p, r, t, n;
    int x;

    cout << "Enter Principal: ";
    cin >> p;

    cout << "Enter Rate: ";
    cin >> r;

    cout << "Enter Time in years: ";
    cin >> t;

    cout << "Enter 1 for Simple Interest and 2 for Compound Interest: ";
    cin >> x;

    switch (x)
    {
        case 1:
        {
            Interest a(p, r, t);
            break;
        }

        case 2:
        {
            cout << "Enter compounding frequency per year: ";
            cin >> n;

            Interest c(p, r, t, n);
            break;
        }

        default:
            cout << "Invalid Choice" << endl;
    }

    return 0;
}