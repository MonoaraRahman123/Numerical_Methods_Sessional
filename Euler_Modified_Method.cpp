#include <iostream>
using namespace std;

double f(double x, double y){
    return ((y-x)/(y+x));
}

int main(){
    double x0, y0, xn;
    int n;
    cout<<"x0, y0, xn, n: ";
    cin >> x0 >> y0 >> xn >> n;

    double h = (xn - x0) / n;

    int step = 0;

    cout << "Step\t x\t y\n";
    cout << "----------------------\n";
    cout << step << "\t " << x0 << "\t " << y0 << endl;

    while(step < n){
        double y1 = y0 + h * f(x0, y0);                      // predictor
        double y2 = y0 + (h/2) * (f(x0,y0) + f(x0 + h, y1)); // corrector

        x0 = x0 + h;
        y0 = y2;
        step++;

        cout << step << "\t " << x0 << "\t " << y0 << endl;
    }

    cout << "\nFinal Answer: y(" << xn << ") = " << y0;

    return 0;
}