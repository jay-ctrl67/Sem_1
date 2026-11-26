///multilevel inheretance
#include<iostream>
using namespace std;
class Person
{
    protected:
    string name;
    int age;
    public:
    void setpersoninfo(string n, int a)
    {
        name = n;
        age = a;
    }
    void showpersoninfo()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age:  "<<age<<endl;
    }

};

class Student: public Person
{
    protected:
    int rollno;
    public:
    void Setstudent(int r)
    {
        rollno = r;
    }
    void displaystudent()
    {
        showpersoninfo();
        cout<<"Roll No: "<<rollno<<endl;
    }
};

class Course
{
    protected:
    string course;
    int credits;
    public:
    void setcourse (string c, int cr)
    {
        course = c;
        credits = cr;
    }
    void displaycourse()
    {
        cout<<"Course: "<<course<<endl;
        cout<<"Credits: "<<credits<<endl;
    }

};

class GraduateStudent : public Student, public Course
{
    string thesisTitle;
    public:
    void setgraduate(string thesis)
    {
        thesisTitle = thesis;
    }
    void displaygraduatestudent()
    {
        displaystudent();
        displaycourse();
        cout<<"Thesis Title: "<<thesisTitle<<endl;
    }

};

int main ()
{
    GraduateStudent gs;
    gs.setpersoninfo("Jay Z", 18);
    gs.Setstudent(13353);
    gs.setcourse("Computer Science", 3);
    gs.setgraduate("Machine Learning in data science");

    cout<<"\n----Graduate Student Details----\n"<<endl;
    gs.displaygraduatestudent();
    return 0;
}