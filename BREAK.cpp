#include<bits/stdc++.h>
// #define ll long long int
using namespace std;
long long int data[1000000001] = {0};
int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  long long int t,s;
  cin >> t >> s;
  while (t--)
  {
    long long int n;
    cin >> n;
    long long int chef[n];
    long long int dost[n];
    for (int i = 0; i < n; i++) cin >> chef[i];
    for (int i = 0; i < n; i++) cin >> dost[i];
    // int data[1001] = {0};
    memset(data,0,sizeof(data));
    sort(chef, chef  + n);
    sort(dost, dost + n);
    // data[chef[0]]++;
    // push(chef[0]);
    int i = 0;
    while( i < n )
    {
      if ( i == 0 )
      {
        data[chef[i]]++;
        // push(chef[0]);
        if ( dost[i] > chef[i] ) data[dost[i]] = 1;
        else
        {
          cout << "NO" << "\n";
          break;
        }
        i++;
      }
      else
      {
        if (data[chef[i]])
        {
          if ( dost[i] > chef[i] ) data[dost[i]] = 1;
          else
          {
            cout << "NO" << "\n";
            break;
          }
          i++;
        }
        else
        {
          cout << "NO" << "\n";
          break;
        }
      }
    }
    if ( i == n ) cout << "YES" << "\n";
  }
}
