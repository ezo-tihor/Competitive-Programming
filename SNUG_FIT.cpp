#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin >> t;
  while ( t--)
  {
    long long int n;
    cin >> n;
    long int a[n];
    long int b[n];
    for ( int i = 0; i < n; i++)
    {
      cin >> a[i];
    }
    for( int i = 0; i < n; i++)
    {
      cin >> b[i];
    }

    sort(a, a + n);
    sort(b, b + n);
    long long int sum = 0;
    for ( int i = 0; i < n; i++)
    {
      sum += min(a[i],b[i]);
    }

    cout << sum << "\n";
  }
}
