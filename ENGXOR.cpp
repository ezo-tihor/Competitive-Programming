#include<bits/stdc++.h>
using namespace std;

int ones(int a)
{
  if (a == 0) return 0;
  else if (a%2 == 0) return ones(a/2);
  else return 1 - ones(a/2);
}

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while(t--)
  {
    int n,q;
    cin >> n >> q;
    int arr[n];
    for(int i = 0; i < n; i++)
    {
      cin >> arr[i];
      arr[i] = ones(arr[i]);
    }
    int queries[q];
    for (int i = 0; i < q; i++ )
    {
      cin >> queries[i];
      queries[i] = ones(queries[i]);
    }
    int p0[2] = {0};
    int p1[2] = {0};
    for ( int i = 0; i < n; i++ )
    {
      if ( (0 + arr[i])%2 == 0 ) p0[0]++;
      else p0[1]++;
    }
    for ( int i = 0; i < n; i++ )
    {
      if ( (1 + arr[i])%2 == 0 ) p1[0]++;
      else p1[1]++;
    }
    for (int i = 0; i < q; i++ )
    {

      if (ones(queries[i]) == 0) cout << p0[0] << " " << p0[1] << "\n";
      else cout << p1[0] << " " << p1[1] << "\n";

    }
  }
}
