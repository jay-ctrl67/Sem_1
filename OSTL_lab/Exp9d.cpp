#include <iostream>
using namespace std;
class publication
{
    protected:
    string title= "The Great Gatsby";
    string author= "F. Scott Fitzgerald";
    int year= 1925;
};
class book: public publication
{
    protected:
    int pages= 218;
    string genre= "Novel";
};
class textbook: public book
{
    public:
    void display()
    {
        cout << "Title :"<<title<<endl;
        cout << "Author :"<<author<<endl;
        cout << "Year :"<<year<<endl;
        cout<<"Pages :"<<pages<<endl;
        cout<<"Genre :"<<genre<<endl;
    }
};
int main()
{
    textbook t;
    t.display();
    return 0;
}