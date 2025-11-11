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
    string s;
    cin >> s;
    // ll a = 0, b = 0;
    // forn(i,n)
    // {
    //   if ( s[i] == '0') a++;
    //   else b++;
    //   ans = max(ans, abs(a-b));
    // }
    // cout << ans << endl;
    ll c = 0, temp, ans;
    stack<ll> a;
    stack<ll> b;
    vector<ll> v;
    forn(i,n)
    {
      if ( s[i] == '0') temp = 0;
      else temp = 1;
      if ( temp == 0 )
      {
        if ( b.empty())
        {
          c++;
          a.push(c);
          v.pb(c);
        }
        else
        {
          v.pb(b.top());
          a.push(b.top());
          b.pop();
        }
      }
      else
      {
        if ( a.empty())
        {
          c++;
          b.push(c);
          v.pb(c);
        }
        else
        {
          v.pb(a.top());
          b.push(a.top());
          a.pop();
        }
      }
    }
    cout << c << endl;
    for(auto i : v) cout << i << " ";
    cout << endl;
  }
}
