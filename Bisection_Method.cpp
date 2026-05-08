#include<bits/stdc++.h>
using namespace std;

double f(double x)
{
    return x*x*x - x - 2;
    //return exp(x)-1
}

int main()
{
    double a, b, tol, c;
    cout<<"Enter a, b and tolerance: ";
    cin >> a >> b >> tol;

    if(f(a)*f(b) >= 0)
    {
        cout << "Invalid interval";
        return 0;
    }
    int i=1;
    while((b - a) >= tol)
    {
        c= (a + b)/2;

        cout<< "Iter " << i++ << " : c= " << c << "f(c) = " << f(c) << endl;
        if(f(c) == 0) break;
        else if(f(a)*f(c) < 0) b = c;
        else a = c;
    }
    cout<< "Root = " << c;
}
