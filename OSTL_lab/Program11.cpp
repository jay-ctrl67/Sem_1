//3. Copy constructor program
#include <iostream>
#include <cstring>
using namespace std;
class Book
{
    private :
    char *title;
    int pages;

    public:
    Book(const char *t,int p)
    {
        title=new char [strlen(t)+1];
        strcpy(title,t);
        pages =p;
        cout<<"Parameterized Constructor called"<<endl;
    }
    // copy constructor
    Book(const Book &b)
    {
        title= new char [strlen(b.title)+1];
        strcpy(title,b.title);
        pages=b.pages;
        cout<<"Copy constructor called"<<endl;
    }
    void display()
    {
        cout<<"Titles "<< title<<endl;
        cout<<"Pages "<<pages<<endl;
    }
    ~Book()
    {
        cout<<"Destructor called"<<endl;
        delete[] title;
    }

};
int main()
{
    Book b1 ("OOp in C++", 350);
    Book b2= b1;
    b1.display();
    b2.display();
}