#include <bits/stdc++.h>
using namespace std;

// Differential equation: dy/dx = e^x - y
double f(double x, double y) {
    return exp(x) - y;
}

// Picard iteration (numerical integration form)
double picard(double x, int iterations) {
    int n = 200;
    double h = x / n;

    double y = 1.0;   // y0 = 1

    for (int k = 0; k < iterations; k++) {
        double sum = 0.0;
        double t = 0.0;

        for (int i = 0; i < n; i++) {
            sum += f(t, y) * h;
            t += h;
        }

        y = 1 + sum;
    }

    return y;
}

int main() {
    double x;
    int iter;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter iterations: ";
    cin >> iter;

    for (int i = 1; i <= iter; i++) {
        cout << "y" << i << " = " << picard(x, i) << endl;
    }

    return 0;
}
