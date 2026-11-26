#include <iostream>
#include <cstring>
using namespace std;
class Book
{
    private:
     char*title;
     int pages;
    public:
     Book(const char*t,int p)
     {
        title= new char[strlen(t)+1];
        strcpy(title , t);
        pages = p;
        cout<<"Parameterized Constructor called"<<endl;
     }
     void display()
     {
        cout<< "Title:"<<title<<endl;
        cout<<"Pages:"<<pages<<endl;
     }
     ~Book()
     {
        delete [] title;
        cout<<"Destructor called for Book"<<endl;
     }

};
int main()
{
    Book b1("Jayant kesana C++", 470);
    b1.display();
    return(0);
}

