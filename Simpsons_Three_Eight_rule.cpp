#include<bits/stdc++.h>
using namespace std;

double f(double x){
    return x*x*x - x - 2;
}

int main(){
    double a, b, h, sum;
    int n;

    cout << "Enter a, b and n (multiple of 3): ";
    cin >> a >> b >> n;

    if(n % 3 != 0){
        cout << "n must be multiple of 3";
        return 0;
    }

    h = (b - a) / n;

    sum = f(a) + f(b);

    for(int i = 1; i < n; i++){
        if(i % 3 == 0)
            sum += 2 * f(a + i*h);
        else
            sum += 3 * f(a + i*h);
    }

    double result = (3*h/8) * sum;

    cout << "Integral = " << result;
}
