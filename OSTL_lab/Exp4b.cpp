#include <iostream>
using namespace std;
#include <iomanip>
class Fibonacci
{
public:
    int n, c;

    int input()
    {
        cin >> n;
        return 0;
    }

    int Fib(int x, int y, int z)
    {
        if (z == n+1)
            return 0;
        else
        {
            cout<<setw(4)<<x;
            c = x + y;
            return Fib(y, c, z + 1);
        }
    }
};

int main()
{
    cout << "Input number of terms to be displayed" << endl;
    Fibonacci ob;
    ob.input();
    cout << "The Fibonacci Series is :-" << endl;
    ob.Fib(0, 1, 1);
    return 0;
}