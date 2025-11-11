#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
#define vector vector<int>
#define pb push_back
#define mp make_pair
#define MEMS(x,t) memset(x, t, sizeof(x))
#define mod 1000000007
#define forn(i,n) for (ll i = 0; i < n; i++)
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define rrep(i,a,b) for( int i = a; i >= b; i--)
#define map map<ll,ll>
#define fi first
#define se second
// #define set set<ll,ll>
#define pair pair<ll,ll>
ll x[2000001];
using namespace std;
int main()
{
  fastio;
  test(t)
  {
    MEMS(x,0);
    ll n, mx = 0, temp;
    int f = 0;
    cin >> n;
    // ll arr[n];
    vector v1;
    vector v2;
    set<ll> s;
    forn(i,n)
    {
      cin >> temp;
      x[temp]++;
      if ( temp > mx ) mx = temp;
      s.insert(temp);
    }
    // sort( arr, arr + n);
    if ( x[mx] > 1 ) f = 1;
    else
    {
      for( auto i = s.begin(); i != s.end(); i++ )
      {
        if ( x[*i] >= 3 )
        {
          f = 1;
          break;
        }
      }
      // vector v1,v2;
      // for( auto i = s.begin(); i != s.end(); i++ ) cout << x[*i] << " ";
      for( auto i = s.begin(); i != s.end(); i++ )
      {
        if ( x[*i] > 0 )
        {
          x[*i]--;
          v1.pb(*i);
        }
      }

      for( auto i = s.begin(); i != s.end(); i++ )
      {
        if ( x[*i] > 0 )
        {
          x[*i]--;
          v2.pb(*i);
        }
      }
    }
    if ( f == 1) cout << "NO" << endl;
    else
    {
      cout << "YES" << endl;
      for( auto i = v1.begin(); i != v1.end(); i++ ) cout << *i << " ";
      for ( auto i = v2.rbegin(); i != v2.rend(); i++) cout << *i << " ";
      cout << endl;
    }
  }

}
