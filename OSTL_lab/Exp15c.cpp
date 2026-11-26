//3.Overload the == operator to compare two Student objects based on their marks.,take input of their marks
#include <iostream>
using namespace std;
class Student
{
    private:
        int marks;
    public:
        Student(int m=0)
        {
            marks=m;
        }
        void input()
        {
            cout<<"Enter marks of student: ";
            cin>>marks;
        }
        void display()
        {
            cout<<"Marks: "<<marks<<endl;
        }
        //Overload == operator
        bool operator==(const Student &obj)
        {
            return marks==obj.marks;
        }
};
int main()
{
    Student s1, s2;
    cout<<"Enter marks for student 1: ";
    s1.input();
    cout<<"Enter marks for student 2: ";
    s2.input();
    if(s1==s2)
    {
        cout<<"Both students have the same marks."<<endl;
    }
    else
    {
        cout<<"The students have different marks."<<endl;
    }
    return 0;
}