//Overload the ++ operator to increment the value of a Counter object.
#include<iostream>
using namespace std;
class Counter
{
    private:
        int count;
    public:
        Counter(int c=0)
        {
            count=c;
        }
        void display()
        {
            cout<<"Count: "<<count<<endl;
        }
        //Overload ++ operator
        Counter operator++()
        {
            count++;
            return Counter(count);
        }
};
int main()
{
    Counter c1(5);
    cout<<"Initial value of counter"<<endl;
    c1.display();
    ++c1;
    cout<<"After incrementing the counter"<<endl;
    c1.display();
}