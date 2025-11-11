#include<bits/stdc++.h>
using namespace std;

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  long long int t;
  cin >> t;
  while (t--)
  {
    long long int i,n,k,count = 0;
    cin >> n >> k;
    long long int arr[n];
    for ( i = 0; i < n; i++)
    {
      cin >> arr[i];
    }

    for ( i = 0; i < n; i++)
    {
      count += arr[i]%k;
    }

    cout << count%k << "\n";

  }
}
