#include <bits/stdc++.h>
using namespace std;

int main()
{
    double a1,b1,c1,d1;
    double a2,b2,c2,d2;
    double a3,b3,c3,d3;

    double x=0,y=0,z=0;
    double x_new,y_new,z_new;

    double w;
    int n;

    cout<<"Enter coefficients of equation 1 (a1 b1 c1 d1): ";
    cin>>a1>>b1>>c1>>d1;

    cout<<"Enter coefficients of equation 2 (a2 b2 c2 d2): ";
    cin>>a2>>b2>>c2>>d2;

    cout<<"Enter coefficients of equation 3 (a3 b3 c3 d3): ";
    cin>>a3>>b3>>c3>>d3;

    cout<<"Enter relaxation factor (w): ";
    cin>>w;

    cout<<"Enter number of iterations: ";
    cin>>n;

    cout<<"x    y   z"<<endl;
    cout<<"........................\n";

    for(int i=1; i<=n; i++)
    {
        x_new=(d1-b1*y-c1*z)/a1;
        x=(1-w)*x + w*x_new;

        y_new=(d2-a2*x-c2*z)/b2;
        y=(1-w)*y + w*y_new;

        z_new=(d3-a3*x-b3*y)/c3;
        z=(1-w)*z + w*z_new;
        cout<<x<<"\t"<<y<<"\t"<<z<<endl;
    }

    cout<<"Approximate Solution:"<<endl;
    cout<<"x = "<<x<<endl;
    cout<<"y = "<<y<<endl;
    cout<<"z = "<<z<<endl;

    return 0;
}
