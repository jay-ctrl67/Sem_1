#include <iostream>
using namespace std;
class Employee 
{
    protected :
        string name = "John cena";
        int empId =32167583;
    public :
        void displayEmployee() 
        {
            cout << "Employee Name: " << name << ", Employee ID: " << empId << endl;
        }    
};
class Faculty : virtual public Employee 
{
    protected :
        string department = "Computer Science";
    public :
        void displayFaculty() 
        {
            cout << "Department: " << department << endl;
        }    
};
class Researcher : virtual public Employee 
{
    protected :
        string researchArea = "Artificial Intelligence";
    public :
        void displayResearcher() 
        {
            cout << "Research Area: " << researchArea << endl;
        }    
};
class Professor : public Faculty, public Researcher 
{
    public :
        void displayProfessor() 
        {
            cout << "Professor Details:" << endl;
            displayEmployee();
            displayFaculty();
            displayResearcher();
        }    
};
int main() 
{
    Professor myProfessor;
    myProfessor.displayProfessor();
    return 0;
}