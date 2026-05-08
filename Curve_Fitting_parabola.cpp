#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of data points: ";
    cin>>n;

    vector<double> x(n), y(n);

    double sx=0, sy=0, sx2=0, sx3=0, sx4=0, sxy=0, sx2y=0;

    cout<<"Enter x values:\n";
    for(int i=0;i<n;i++)
        cin>>x[i];

    cout<<"Enter y values:\n";
    for(int i=0;i<n;i++)
        cin>>y[i];

    for(int i=0;i<n;i++)
    {
        sx += x[i];
        sy += y[i];
        sx2 += x[i]*x[i];
        sx3 += x[i]*x[i]*x[i];
        sx4 += x[i]*x[i]*x[i]*x[i];
        sxy += x[i]*y[i];
        sx2y += x[i]*x[i]*y[i];
    }

    // Coefficient matrix
    double A[3][4] = {
        {n,   sx,  sx2, sy},
        {sx,  sx2, sx3, sxy},
        {sx2, sx3, sx4, sx2y}
    };

    // Gaussian Elimination
    for(int i=0;i<3;i++)
    {
        for(int j=i+1;j<3;j++)
        {
            double ratio = A[j][i]/A[i][i];
            for(int k=0;k<4;k++)
                A[j][k] -= ratio*A[i][k];
        }
    }

    double c = A[2][3]/A[2][2];
    double b = (A[1][3]-A[1][2]*c)/A[1][1];
    double a = (A[0][3]-A[0][2]*c-A[0][1]*b)/A[0][0];

    cout<<"a = "<<a<<endl;
    cout<<"b = "<<b<<endl;
    cout<<"c = "<<c<<endl;

    cout<<"Fitted parabola: y = "<<a<<" + "<<b<<"x + "<<c<<"x^2"<<endl;

    return 0;
}
