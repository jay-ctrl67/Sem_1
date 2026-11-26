#include <iostream>
using namespace std;

class Matrix
{
    private:
        int rows, cols;
        int data[10][10];  
    public:
        Matrix(int r = 2, int c = 2)
        {
            rows = r;
            cols = c;
        }

        void input()
        {
            cout << "Enter elements of matrix:" << endl;
            for (int i = 0; i < rows; i++)
                for (int j = 0; j < cols; j++)
                    cin >> data[i][j];
        }

        void display()
        {
            for (int i = 0; i < rows; i++)
            {
                for (int j = 0; j < cols; j++)
                    cout << data[i][j] << " ";
                cout << endl;
            }
        }

        // Overload * operator
        Matrix operator*(const Matrix &obj)
        {
            Matrix result(rows, obj.cols);
            for (int i = 0; i < rows; i++)
                for (int j = 0; j < obj.cols; j++)
                {
                    result.data[i][j] = 0;
                    for (int k = 0; k < cols; k++)
                        result.data[i][j] += data[i][k] * obj.data[k][j];
                }
            return result;
        }
};

int main()
{
    Matrix a(2, 2), b(2, 2);
    a.input();
    b.input();

    Matrix c = a * b;
    cout << "Result:" << endl;
    c.display();
    return 0;
}