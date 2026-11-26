#include <iostream>
#include <string>
using namespace std;
// Base class
class Institution
{
    protected:
     string name;
     string location;
    public:
     void getInstitution()
     {
        cout<<"Enter Institution Name :";
        getline(cin,name);
        cout<<"Enter Institution Location :";
        getline(cin,location);
     }
     void displayInstitution()
     {
        cout<<"Institution Name :"<<name<<endl;
        cout<<"Institution Location :"<<location<<endl;
     }
};
class School : virtual public Institution //virtual is not needed it is used to avoid diamond problem, here its completely useless ??
{
    protected:
     int schoolstudents;
    public:
     void getSchoolDetails()
     {
         cout<<"Enter Number of Students in School :";
         cin>>schoolstudents;
     }
     void displaySchoolDetails()
     {
         cout<<"Number of Students in School :"<<schoolstudents<<endl;
     }
};
class College : virtual public Institution
{
    protected:
     int numberofcourses;
    public:
     void getCollegeDetails()
     {
         cout<<"Enter Number of Courses in College :";
         cin>>numberofcourses;
     }
     void displayCollegeDetails()
     {
         cout<<"Number of Courses in College :"<<numberofcourses<<endl;
     }
};
class University : virtual public Institution
{
    protected :
        int numberofdepartments;
    public:
        void getUniversityDetails()
            {
                cout<<"Enter Number of Departments in University :";
                cin>>numberofdepartments;
            }
            void displayUniversityDetails()
            {
                cout<<"Number of Departments in University :"<<numberofdepartments<<endl;
            }    

};
int main ()
{
    School s;
    College c;
    University u;
    cout<<"-------Enter School Details :-----"<<endl;
    s.getInstitution();
    s.getSchoolDetails();
    cout<<"-------Enter College Details :-----"<<endl;
    c.getCollegeDetails();
    cout<<"-------Enter University Details :-----"<<endl;
    u.getUniversityDetails();  
    cout<<"-------Institution Details :-----"<<endl;
    s.displayInstitution();
    s.displaySchoolDetails();
    c.displayCollegeDetails();
    u.displayUniversityDetails();
    return 0;
};