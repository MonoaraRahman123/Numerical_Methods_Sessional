#include<bits/stdc++.h>
using namespace std;

double f(double x, double y){
    return (y*y - x*x) / (y*y + x*x);
}

int main()
{
    double x0, y0, yn, xn, k1, k2, k3, k4, k;
    int n;

   

    cout<<"Enter Initial Value (x0 & y0) : ";
    cin>>x0>>y0;

    cout<<"Enter Calculation point : ";
    cin>>xn;

    cout<<"Enter number of step : ";
    cin>>n;

    double h = (xn - x0) / n;

    cout<<"\nx0\t\ty0\t\tyn\n";
    cout<<"------------------------\n";

    for(int i = 0; i < n; i++){
        k1 = h * f(x0, y0);
        k2 = h * f(x0 + h/2.0, y0 + k1/2.0);
        k3 = h * f(x0 + h/2.0, y0 + k2/2.0);
        k4 = h * f(x0 + h, y0 + k3);

        k = (k1 + 2*k2 + 2*k3 + k4) / 6.0;
        yn = y0 + k;

        // Simple print (no setw)
        cout << x0 << "\t" << y0 << "\t" << yn << endl;

        y0 = yn;
        x0 = x0 + h;
    }

    cout<<"\nValue of y at x = "<< xn << " is " << yn;

    return 0;
}