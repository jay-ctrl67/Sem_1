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
     int collegestudents;
    public:
     void getCollegeDetails()
     {
         cout<<"Enter Number of Students in College :";
         cin>>collegestudents;
     }
     void displayCollegeDetails()
     {
         cout<<"Number of Students in College :"<<collegestudents<<endl;
     }
};
class University : public School, public College // as the class school and college have different data members, so no virtual.
{
    private:
     string universitytype;
    public:
     void getUniversityDetails()
     {
        cout<<"Enter University Details :"<<endl;
        getInstitution();
        getSchoolDetails();
        getCollegeDetails();
         cout<<"Enter University Type :";
         cin>>universitytype;
     }
     void displayUniversityDetails()
     {
        cout<<"University Details :"<<endl;
        displayInstitution();
        displaySchoolDetails();
        displayCollegeDetails();
         cout<<"University Type :"<<universitytype<<endl;
     }
};
int main ()
{
    University u;
    u.getUniversityDetails();
    u.displayUniversityDetails();
    return 0;
};