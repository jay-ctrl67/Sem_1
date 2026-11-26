#include <iostream>
#include <fstream>
using namespace std;

void display()
 {
        ifstream fin("destination.txt");
        string line;
        while (getline(fin, line))
        {
            cout << line << endl;
        }
        fin.close();
 }
void copyFile()
{
    ofstream fout("source.txt");
    fout << "Hello, this is the source file." << endl;
    fout << "This data will be copied." << endl;
    fout << "File handling in C++." << endl;
    fout.close();

    try
    {
        ifstream fin("source.txt");
        if (!fin)
         throw "Source file could not be opened";
        ofstream fout("destination.txt");
        if (!fout)
         throw "Destination file could not be opened";
        string line;
        while (getline(fin, line))
            fout << line << endl;
        fin.close();
        fout.close();
        cout << "File copied successfully." << endl;
    }
    catch (const char* msg)
    {
        cout << "Exception: " << msg << endl;
    }
}



int main()
{
    copyFile();
    cout << "\nContents of destination file:\n";
    display();
    return 0;
}