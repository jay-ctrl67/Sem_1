    //Find the sum of the first N natural numbers using recursion and display the output using setw().
    #include <iostream>
    #include <iomanip>
    using namespace std;
    class Exp
    {
        public:
        int sum (int a)
        {
            if(a==0)
            return(0);
            if(a==1)
            return(1);
            else
            return(a+sum(a-1));
        }
    };
    int main()
    {
        Exp ob;
        cout<<"Enter n "<<setw(13)<<"";
        int a;
        cin>>a;
        int s = ob.sum(a);
        cout<<"Sum of n Numbers is"<<setw(6)<<s<<endl;
        return(0);

    }