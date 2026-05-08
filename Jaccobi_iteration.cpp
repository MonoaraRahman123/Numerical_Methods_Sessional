#include <bits/stdc++.h>
using namespace std;

int main()
{
    double a1,b1,c1,d1;
    double a2,b2,c2,d2;
    double a3,b3,c3,d3;

    double x=0,y=0,z=0;
    double x1,y1,z1;

    int n;

    cout<<"Enter coefficients of equation 1 (a1 b1 c1 d1): ";
    cin>>a1>>b1>>c1>>d1;

    cout<<"Enter coefficients of equation 2 (a2 b2 c2 d2): ";
    cin>>a2>>b2>>c2>>d2;

    cout<<"Enter coefficients of equation 3 (a3 b3 c3 d3): ";
    cin>>a3>>b3>>c3>>d3;

    cout<<"Enter number of iterations: ";
    cin>>n;


    for(int i=1;i<=n;i++)
    {
        x1=(d1-b1*y-c1*z)/a1;
        y1=(d2-a2*x-c2*z)/b2;
        z1=(d3-a3*x-b3*y)/c3;
        
        cout<<x1<<"\t"<<y1<<"\t"<<z1<<endl;

        x=x1; 
        y=y1;
        z=z1;
    }

    cout<<"Approximate Solution:"<<endl;
    cout<<"x = "<<x<<endl;
    cout<<"y = "<<y<<endl;
    cout<<"z = "<<z<<endl;

    return 0;
}
