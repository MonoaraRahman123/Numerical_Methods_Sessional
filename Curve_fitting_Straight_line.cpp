#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of data points: ";
    cin>>n;

    vector<double> x(n), y(n);

    double sumx=0, sumy=0, sumxy=0, sumx2=0;

    cout<<"Enter x values:\n";
    for(int i=0;i<n;i++)
        cin>>x[i];

    cout<<"Enter y values:\n";
    for(int i=0;i<n;i++)
        cin>>y[i];

    for(int i=0;i<n;i++)
    {
        sumx += x[i];
        sumy += y[i];
        sumxy += x[i]*y[i];
        sumx2 += x[i]*x[i];
    }

    double b = (n*sumxy - sumx*sumy) / (n*sumx2 - sumx*sumx);
    double a = (sumy - b*sumx) / n;

    cout<<"Intercept (a) = "<<a<<endl;
    cout<<"Slope (b) = "<<b<<endl;

    cout<<"Fitted line equation: y = "<<a<<" + "<<b<<"x"<<endl;

    return 0;
}
