#include <iostream>
using namespace std;

class Movie
{
    public:
    string name, dir, rat, dur ;
    void display()
    {
        cout<< "\nName    :-"<< name<< endl;
        cout<< "Director:-"<< dir<< endl;
        cout<< "Rating  :-"<< rat<< endl;
        cout<< "Duration:-"<< dur<< endl;
    }

};
int main()
{
    Movie ob1 ;
    Movie ob2 ;
    Movie ob3 ;
    Movie ob4 ;
    Movie ob5 ;
    ob1.name="Backrooms";
    ob1.dir="Kane Parsons";
    ob1.rat="7.5/10";
    ob1.dur="1hr30mins";
    ob2.name="Obsession";
    ob2.dir="Nicolas Roeg";
    ob2.rat="7.0/10";
    ob2.dur="1hr38mins";
    ob3.name="Spider-Man: Brand New Day";
    ob3.dir="Destin Daniel Cretton";
    ob3.rat="9.0/10";
    ob3.dur="2hr15mins";
    ob4.name="Baahubali: The Beginning (2015)";
    ob4.dir="S. S. Rajamouli";
    ob4.rat="8.5/10";
    ob4.dur="2hr38mins";
    ob5.name="Iron Man (2008)";
    ob5.dir="Jon Favreau";
    ob5.rat="8.5/10";
    ob5.dur="2hr6mins";
    ob1.display();
    ob2.display();
    ob3.display();
    ob4.display();
    ob5.display();
    return(0);
}