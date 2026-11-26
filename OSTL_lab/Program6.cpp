#include<iostream>
#include<cstring>
using namespace std;
class Book
{
    private:
     char *title;
     int pages;
    public:
     Book()
     {
        title = new char[20];
        strcpy( title, "C++");
        pages=420;
        cout<<"Default Contructor called"<<endl;
     }
     void display()
     {
        cout<<"Title:"<<title<<endl;
        cout<<"Pages:"<<pages<<endl;
     }
     ~Book()
     {
        cout<<"Destructor called for book"<<endl;
        delete[] title;
     }
};
int main()
{
    Book b1;
    b1.display();
    return(0);
}