#include<bits/stdc++.h>
#define modulo 1000000007
using namespace std;
long long int fact(long long int n)
{
  long long int ans = x
    while(x--)
    {
      if (x==0) break;
      ans = (ans*x)%modulo
    }
    return ans;
}
long long int f(long long int m, long long int n)
{
  long long int ans[n - 1];
  ans[0] = m + 1;
  long long int temp = ans[0];
  for( int i = 1; i < n - 1; i++ )
  {
    ans[i] = ans[i-1]*(++temp);
  }
  return ans[n-2];
}
int main()
{
  int t;
  cin >> t;
  while (t--)
  {
    long long int n,m,x;
    cin >> n >> m;
    x = f(m,n)/fact(n-1);
    cout << x%1000000007 << "\n";
  }
}
