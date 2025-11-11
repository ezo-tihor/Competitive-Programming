#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin >> t;
  while(t--)
  {
    int n,m;
    cin >> n >> m;
    // cout << n << " " << m << " ";
    pair <int,int> fruits[n];
    for (int i = 0; i < n; i++ ) cin >> fruits[i].first;
    for (int i = 0; i < n; i++ ) cin >> fruits[i].second;
    // for (int i = 0; i < n; i++ ) cout << fruits[i].first;
    // for (int i = 0; i < n; i++ ) cout << fruits[i].second;
    int cost[m+1];
    memset(cost,-1,sizeof(cost));
    // for (int i = 0; i < m + 1; i++ ) cout << cost[i] << " ";
    for ( int i = 0; i < n; i++ )
    {
      // if (fruits[i].second == )
      if (cost[fruits[i].first] < 0) cost[fruits[i].first] = fruits[i].second;
      else cost[fruits[i].first] += fruits[i].second;
    }
    sort(cost,cost + m + 1);
    for(int i = 0; i < m + 1; i++ )
    {
      if (cost[i] >= 0)
      {
        cout << cost[i] << "\n";
        break;
      }
    }

  }
}
