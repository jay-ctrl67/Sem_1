//Implement an Employee class with a virtual function calculateSalary() and derive 2.PermanentEmployee and ContractEmployee classes.
#include <iostream>
using namespace std;
class Employee
{
    protected:
        string namep = "Jayant";
        int idp=43207;
        string name = "Rohit";
        int id=43208;
    public:
        virtual void calculateSalary()
        {
            cout<<"Employee Details"<<endl;
        }
};
class PermanentEmployee : public Employee
{
    protected:
        string namep = "Jayant";
        int idp=43207;
        float salary=50000;
        float hra= salary*0.2;
        float da= salary*0.1;
        float totalSalary= salary+hra+da;

    public:
        virtual void calculateSalary()// override
        {
            cout<<"Name: "<<namep<<endl;
            cout<<"ID: "<<idp<<endl;
            cout<<"Permanent Employee salary is: "<<totalSalary<<endl;
        }
};
class ContractEmployee : public Employee
{
    protected:
        string namec = "Rohit";
        int idc=43208;  
        float salary=30000;
        float hra= salary*0.2;
        float da= salary*0.1;
        float totalSalary= salary+hra+da;

    public:
        virtual void calculateSalary()// override
        {
            cout<<"Name: "<<namec<<endl;
            cout<<"ID: "<<idc<<endl;
            cout<<"Contract Employee salary is: "<<totalSalary<<endl;
        }
};
int main()
{
    Employee *e;
    Employee em;
    em.calculateSalary();
    PermanentEmployee pe;
    ContractEmployee ce;
    e=&pe;
    e->calculateSalary();
    e=&ce;
    e->calculateSalary();
}
