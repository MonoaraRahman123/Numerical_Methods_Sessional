#include<bits/stdc++.h>
using namespace std;

double f(double x){
    return x*x*x - x - 2;
}

int main(){
    double x0, x1, tol, x2;
    cout << "Enter x0, x1 and tolerance: ";
    cin >> x0 >> x1 >> tol;

    int i = 1;

    while(abs(x1 - x0) >= tol){
        // Secant formula
        x2 = x1 - (f(x1)*(x1 - x0)) / (f(x1) - f(x0));

        cout << "Iter " << i++ 
             << " : x = " << x2 
             << " f(x) = " << f(x2) << endl;

        x0 = x1;
        x1 = x2;
    }

    cout << "Root = " << x2;
}