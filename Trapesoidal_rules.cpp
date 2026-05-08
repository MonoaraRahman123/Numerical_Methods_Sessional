#include<bits/stdc++.h>
using namespace std;

// Function
double f(double x){
    return x*x*x - x - 2;
}

int main(){
    double a, b, h, sum;
    int n;

    cout << "Enter a, b and number of intervals: ";
    cin >> a >> b >> n;

    h = (b - a) / n;

    sum = f(a) + f(b);

    for(int i = 1; i < n; i++){
        sum += 2 * f(a + i*h);
    }

    double result = (h/2) * sum;

    cout << "Integral = " << result << endl;

    return 0;
}
