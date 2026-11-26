#include <iostream>
using namespace std;
class phone
{
    protected:
    int price= 10000;
    string ram ="12Gb";
    string model1= "Samsung Galaxy S21";   
};
class camera
{
    protected:
    int mp= 108;
    string lens= "Wide Angle";
    string model2= "Canon EOS R5";   
};
class smartphone: public phone, public camera
{
    public:
    void display()
    {
        cout<<"I am a smartphone"<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"RAM: "<<ram<<endl;
        cout<<"Phone Model: "<<model1<<endl;
        cout<<"Camera MP: "<<mp<<endl;
        cout<<"Camera Lens: "<<lens<<endl;
        cout<<"Camera Model: "<<model2<<endl;
    }
};
int main()
{
    smartphone s1;
    s1.display();
    return 0;
}