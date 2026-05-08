#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of variables: ";
    cin>>n;

    double A[n][n], B[n];
    double L[n][n], U[n][n], Y[n], X[n];

    cout<<"Enter coefficient matrix A:"<<endl;
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>A[i][j];

    cout<<"Enter constants vector B:"<<endl;
    for(int i=0;i<n;i++)
        cin>>B[i];

    // Initialize L and U
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
                L[i][j]=1;
            else
                L[i][j]=0;
            U[i][j]=0;
        }
    }

    // LU Decomposition (Doolittle's method)
    for(int i=0;i<n;i++)
    {
        // Upper Triangular U
        for(int j=i;j<n;j++)
        {
            double sum=0;
            for(int k=0;k<i;k++)
                sum += L[i][k]*U[k][j];
            U[i][j] = A[i][j]-sum;
        }

        // Lower Triangular L
        for(int j=i+1;j<n;j++)
        {
            double sum=0;
            for(int k=0;k<i;k++)
                sum += L[j][k]*U[k][i];
            L[j][i] = (A[j][i]-sum)/U[i][i];
        }
    }

    // Forward Substitution: L*Y = B
    for(int i=0;i<n;i++)
    {
        double sum=0;
        for(int j=0;j<i;j++)
            sum += L[i][j]*Y[j];
        Y[i] = B[i]-sum;
    }

    // Back Substitution: U*X = Y
    for(int i=n-1;i>=0;i--)
    {
        double sum=0;
        for(int j=i+1;j<n;j++)
            sum += U[i][j]*X[j];
        X[i] = (Y[i]-sum)/U[i][i];
    }

    cout<<"Solution:"<<endl;
    for(int i=0;i<n;i++)
        cout<<"x"<<i+1<<" = "<<X[i]<<endl;

    return 0;
}
