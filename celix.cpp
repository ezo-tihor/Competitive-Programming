#include<bits/stdc++.h> 
using namespace std; 
int C[100000][100000];
// int min(int a, int b); 
  
// Returns value of Binomial Coefficient C(n, k) 
int binomialCoeff(int n, int k) 
{ 
    // int C[n + 1][k + 1]; 
    int i, j; 
  
    // Caculate value of Binomial Coefficient 
    // in bottom up manner 
    for (i = 0; i <= n; i++) 
    { 
        for (j = 0; j <= min(i, k); j++) 
        { 
            // Base Cases 
            if (j == 0 || j == i) 
                C[i][j] = 1; 
  
            // Calculate value using previously 
            // stored values 
            else
                C[i][j] = C[i - 1][j - 1] + 
                          C[i - 1][j]; 
        } 
    } 
  
    return C[n][k]; 
} 
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int x1,x2,y1,y2;
        cin >> x1 >> y1 >> x2 >> y2;
        int a = x2 - x1;
        int b = y2 - y1;
        cout << binomialCoeff(a+b,b) << "\n";
    }
}  
// A utility function to return  
// minimum of two integers 
// int min(int a, int b) 
// { 
    // return (a < b) ? a : b; 
// } 