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
#define set set<ll,ll>
#define pair pair<ll,ll>
using namespace std;
int main()
{
  fastio;
  test(t)
  {
    ll s,n, count = 0, temp;
    cin >> s >> n;
    if ( s%2 == 1 )
    {
      count++;
      s--;
    }
    if ( s <= n && s > 0 ) count++;
    else
    {
      count += s/n;
      temp = s%n;
      if ( temp != 0 ) count++;

    }
    cout << count << endl; 
  }
}
