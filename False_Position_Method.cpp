#include<bits/stdc++.h>
using namespace std;

double f(double x)
{
    return x*x*x - x - 2;
}

int main()
{
    double a, b, tol, c;
    cout << "Enter a, b and tolerance: ";
    cin >> a >> b >> tol;

    if(f(a)*f(b) >= 0)
    {
        cout << "Invalid interval";
        return 0;
    }

    int i = 1;
    do
    {
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));

        cout << "Iter " << i++
             << " : c = " << c
             << " f(c) = " << f(c) << endl;
    if(f(a)*f(c) < 0) b = c;
        else a = c;

    }
    while(true);

    cout << "Root = " << c;
}
