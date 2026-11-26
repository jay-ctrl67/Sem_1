#include <iostream>
using namespace std;
class Animal
{
  protected:
    int legs=4;
    int tail =1;
    int eyes=2;
};
class Dog  : public Animal
{
  protected:
    string color = "brown";
    string breed = "Labrador";
  public:
    void display()
    {
        cout << "Dog has " << legs << " legs, " << tail << " tail, and " << eyes << " eyes." << endl;
        cout << "Color: " << color << ", Breed: " << breed << endl;
    }  
};
class Cat : public Animal
{
  protected:
    string color = "black";
    string breed = "Persian";
  public:
    void display()
    {
        cout << "Cat has " << legs << " legs, " << tail << " tail, and " << eyes << " eyes." << endl;
        cout << "Color: " << color << ", Breed: " << breed << endl;
    }  
};
class Horse : public Animal
{
  protected:
    string color = "white";
    string breed = "Arabian";
  public:
    void display()
    {
        cout << "Horse has " << legs << " legs, " << tail << " tail, and " << eyes << " eyes." << endl;
        cout << "Color: " << color << ", Breed: " << breed << endl;
    }  
};
int main()
{
    Dog dog;
    dog.display();
    Cat cat;
    cat.display();
    Horse horse;
    horse.display();
    return 0;
}