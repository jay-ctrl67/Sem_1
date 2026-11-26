#include <iostream>
using namespace std;
class Vehicle 
{
    protected :
        string brand = "Toyota";
        int year = 2020;
    public :
        void display() 
        {
            cout << "Brand: " << brand << ", Year: " << year << endl;
        }    
};
class ElectricVehicle : virtual public Vehicle 
{
    protected :
        int batteryCapacity = 75; // in kWh
    public :
        void displayElectric() 
        {
            cout << "Battery Capacity: " << batteryCapacity << " kWh" << endl;
        }    
};
class PetrolVehicle : virtual public Vehicle 
{
    protected :
        float fuelEfficiency = 25.0; // in km/l
    public :
        void displayPetrol() 
        {
            cout << "Fuel Efficiency: " << fuelEfficiency << " km/l" << endl;
        }    
};
class HybridCar : public ElectricVehicle, public PetrolVehicle 
{
    public :
        void displayHybrid() 
        {
            cout << "Hybrid Car Details:" << endl;
            display();
            displayElectric();
            displayPetrol();
        }    
};
int main() 
{
    HybridCar myHybrid;
    myHybrid.displayHybrid();
    return 0;
}