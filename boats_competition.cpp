#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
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
#define set set<ll>
#define pp pair<ll,ll>
using namespace std;
bool sortbysec(const pp &a,
              const pp &b)
{
    return (a.second < b.second);
}
int main()
{
  test(t)
  {
    ll n;
    cin >> n;
    ll a[n];
    forn(i,n) cin >> a[i];
    ll data[101], count = 0, ans = 0;
    MEMS(data, 0);
    for( ll i = 2; i <= 100; i++)
    {
      map m;
      count = 0;
      forn(j,n)
      {
        if ( i >= a[j] )
        {
          // if ( data[i - a[i]] > 0)
          if ( m[i - a[j]] > 0)
          {
            count++;
            m[i - a[j]] -= 1;
          }
          else m[a[j]]++;
        }
        // if ( data[i - a[i]] > 0)
        // {
        //   count++;
        //   data[i - a[i]]--;
        // }
        else m[a[j]]++;
      }
      ans = max(count, ans);
    }
    cout << ans << endl;
  }
}
