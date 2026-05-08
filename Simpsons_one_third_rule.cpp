#include<bits/stdc++.h>
using namespace std;

double f(double x){
    return x*x*x - x - 2;
}

int main(){
    double a, b, h, sum;
    int n;

    cout << "Enter a, b and n (even): ";
    cin >> a >> b >> n;

    if(n % 2 != 0){
        cout << "n must be even";
        return 0;
    }

    h = (b - a) / n;

    sum = f(a) + f(b);

    for(int i = 1; i < n; i++){
        if(i % 2 == 0)
            sum += 2 * f(a + i*h);
        else
            sum += 4 * f(a + i*h);
    }

    double result = (h/3) * sum;

    cout << "Integral = " << result;
}
