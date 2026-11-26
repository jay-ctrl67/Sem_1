#include <iostream>
using namespace std;
class Acdemics
{
    protected:
    int fqp= 78;
    int sqp= 89;
    int tq= 90;
};
class cultural 
{
    protected:
    int d= 10;
    int m=10;
    int l=10;
};
class student: public Acdemics, public cultural
{
    public:
    void display()
    {
        cout << "Fundamental Quantumn Physics :"<<fqp<<endl;
        cout << "Statistical Quantum Physics :"<<sqp<<endl;
        cout << "Theoretical Quantum :"<<tq<<endl;
        cout<<"Bharatanatyam :"<<d<<endl;
        cout<<"Carnatic Music :"<<m<<endl;
        cout<<"Shakespearean Drama :"<<l<<endl;
    }
};
int main()
{
    student s;
    s.display();
    return 0;
}