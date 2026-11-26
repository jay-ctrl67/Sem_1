#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

class Binary
{
public:

    void input()
    {
        double x;
        cout << "Enter Number: ";
        cin >> x;

        double int_part;
        double b = modf(x, &int_part);

        int a = (int)int_part;

        int c = Bit(a);

        double d = 0;

        if (b > 0)
            d = deci(b, 1);

        cout << "\n";
        cout << left << setw(15) << "Decimal";
        cout << "Binary" << endl;

        cout << left << setw(15) << x;
        cout << fixed << setprecision(5) << c + d << endl;
    }

    int Bit(int n)
    {
        if (n == 0)
            return 0;

        if (n == 1)
            return 1;

        if (n % 2 == 0)
            return Bit(n / 2) * 10;
        else
            return 1 + Bit(n / 2) * 10;
    }

    double deci(double n, int c)
    {
        if (n == 0.0 || c > 5)
            return 0;

        double int_part;
        double y = modf(n * 2, &int_part);

        int x = (int)int_part;

        return (x * pow(10, -c)) + deci(y, c + 1);
    }
};

int main()
{
    Binary b;
    b.input();

    return 0;
}