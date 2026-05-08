#include <bits/stdc++.h>
using namespace std;

double f(double x, double y) {
    return x + y;
}

int main() {
    double x, y, h, xn;
    cin >> x >> y >> h >> xn;

    int step = 0;

    cout << "Step\t x\t\t y\n";
    cout << "--------------------------------\n";
    cout << step << "\t " << x << "\t\t " << y << endl;

    while (x < xn) {
        y = y + h * f(x, y);
        x = x + h;
        step++;

        cout << step << "\t " << x << "\t\t " << y << endl;
    }

    cout << "\nFinal Answer: y(" << xn << ") = " << y;

    return 0;
}
