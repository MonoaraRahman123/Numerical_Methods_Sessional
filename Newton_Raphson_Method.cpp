#include<bits/stdc++.h>
using namespace std;

// Function
double f(double x)
{
    return x*x*x - x - 2;
}

// Derivative
double df(double x)
{
    return 3*x*x - 1;
}

int main()
{
    double x0, tol, x1;
    cout << "Enter initial guess and tolerance: ";
    cin >> x0 >> tol;

    int i = 1;

    while(true)
    {
        x1 = x0 - f(x0)/df(x0);

        cout << "Iter " << i++
             << " : x = " << x1
             << " f(x) = " << f(x1) << endl;

        if(abs(x1 - x0) < tol) break;

        x0 = x1;
    }

    cout << "Root = " << x1;
}
