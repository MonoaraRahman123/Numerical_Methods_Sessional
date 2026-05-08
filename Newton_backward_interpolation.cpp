#include<bits/stdc++.h>
using namespace std;

int main(){
    double x[100], y[100][100];

    cout<<"Enter number of data \n";
    int n; cin>>n;

    for(int i=0; i<n; i++){
        cout<<"x["<<i<<"]= "; cin>>x[i];
        cout<<"y["<<i<<"]= "; cin>>y[i][0];
    }

    double xx;
    cout<<"Enter value of x: ";
    cin>>xx;

    // Difference table (same as forward)
    for(int i=1; i<n; i++){
        for(int j=0; j<n-i; j++){
            y[j][i] = y[j+1][i-1] - y[j][i-1];
        }
    }

    // Print table
    cout<<"Newton Backward Difference Table:\n";
    for(int i=0; i<n; i++){
        cout<<x[i]<<"\t";
        for(int j=0; j<n-i; j++){
            cout<<y[i][j]<<"\t";
        }
        cout<<endl;
    }

    // Backward interpolation
    double h = x[1] - x[0];
    double u = (xx - x[n-1]) / h;

    double ans = y[n-1][0];

    double p = 1;
    int fact = 1;

    for(int i=1; i<n; i++){
        p = p * (u + (i - 1));   // u(u+1)(u+2)...
        fact = fact * i;

        ans += (p * y[n-1-i][i]) / fact;
    }

    cout<<"Value of Y at x = "<<xx<<" is "<<ans<<endl;

    return 0;
}