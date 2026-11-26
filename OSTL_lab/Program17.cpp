#include <iostream>
#include <fstream>
#include <ostream>
#include <string>
#include <stdexcept>

using namespace std;

struct Employee
{
    int id;
    string name;
    float salary;
};

int main()
{
    Employee emp; // emp is a structure variable
    string filename = "employee.txt";

    try
    {
        // Step 1: Input employee data
        cout << "Enter Employee ID:" << endl;
        cin >> emp.id;
        cin.ignore(); // clear newline
        cout << "Enter Employee Name:" << endl;
        getline(cin, emp.name); // allows full name with space
        cout << "Enter Employee Salary:" << endl;
        cin >> emp.salary;

        // Step 2: Write in file
        ofstream fout(filename.c_str());
        if (!fout)
        {
            throw runtime_error("Error: could not open file for writing");
        }
        fout << emp.id << endl;
        fout << emp.name << endl;
        fout << emp.salary << endl;
        fout.close();
        cout << "\nEmployee data written to file successfully";

        // Step 3: Read from file
        ifstream fin(filename.c_str());
        if (!fin)
        {
            throw runtime_error("Error: Could not open file for reading.");
        }
        Employee empRead;
        fin >> empRead.id;
        fin.ignore();
        getline(fin, empRead.name);
        fin >> empRead.salary;
        fin.close();

        // Step 4: Display read data
        cout << "\n\nEmployee Details (Read From File):\n";
        cout << "ID: " << empRead.id << endl;
        cout << "Name: " << empRead.name << endl;
        cout << "Salary: " << empRead.salary << endl;
    }
    catch (const exception &e)
    {
        cerr << e.what() << endl;
    }

    return 0;
}