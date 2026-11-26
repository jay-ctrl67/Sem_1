//Design an Employee class with employee ID, name , department, and salary.
//Calculate annual salary
#include <iostream>
using namespace std;
class Employee
{
  public:
  string employee_ID, name, department ;
  long  salary, annual_salary;
  void display()
  {
    annual_salary= salary*12;
    cout<<"Employee ID:-"<<employee_ID<<endl;
    cout<<"Name of employee :-"<<name<<endl;
    cout<<"Employee department:-"<<department<<endl;
    cout<<"Employee monthly salary:-"<<salary<<endl;
    cout<<"Employee annual salary:-"<<annual_salary<<endl;
  }
};
 int main()
 {
    Employee emp;
    emp.employee_ID = "AE8629";
    emp.name = "Jayant Kesana";
    emp.department ="Computer Science & Engineering";
    emp.salary = 10000000.00;
    emp.display();
    return(0);
 }
