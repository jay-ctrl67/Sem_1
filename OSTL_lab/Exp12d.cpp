#include <iostream>
using namespace std;
class Device 
{
    protected :
        string brand = "Samsung";
        int warrantyPeriod = 2; 
    public :
        void displayDevice() 
        {
            cout << "Brand: " << brand << ", Warranty Period: " << warrantyPeriod << " years" << endl;
        }    
};
class Computer : virtual public Device 
{
    protected :
        string processor = "Intel i7";
    public :
        void displayComputer() 
        {
            cout << "Processor: " << processor << endl;
        }    
};
class CommunicationDevice : virtual public Device 
{
    protected :
        string networkType = "5G";
    public :
        void displayCommunication() 
        {
            cout << "Network Type: " << networkType << endl;
        }    
};
class SmartDevice : public Computer, public CommunicationDevice 
{
    public :
        void displaySmartDevice() 
        {
            cout << "Smart Device Details:" << endl;
            displayDevice();
            displayComputer();
            displayCommunication();
        }    
};
int main() 
{
    SmartDevice mySmartDevice;
    mySmartDevice.displaySmartDevice();
    return 0;
}