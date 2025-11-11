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
ll m[100001];
int main()
{
  fastio;
  ll n, x, q;
  cin >> n;
  // ll a[n];
  // map m;
  forn(i,n)
  {
    cin >> x;
    m[x]++;
  }
  // for( ll i = 0; i< 5; i++) cout << m[i] << " ";
  // cout << endl;
  cin >> q;
  ll a = 0, b = 0, temp = 0;
  for( ll i = 1; i < 100001; i++)
  // for( auto i = m.begin(); i != m.end(); i++ )
  {
    if (m[i] >= 4)
    {
      a++;
      // temp = m[i];
    }
    if ( m[i] >= 2)
    {
      b++;
    }
    temp = max(temp, m[i]);
  }
  // cout << a << " " << b << " " << temp << endl;
  for (ll j = 0; j < q; j++)
  {
      // a = 0, b = 0;
      string s;
      ll f;
      cin >> s >> f;
      if ( s[0] == '+')
      {
        m[f]++;
        if ( m[f] == 2 ) b++;
        if ( m[f] == 4) a++;
      }
      else
      {
        m[f]--;
        if ( m[f] == 1) b--;
        if ( m[f] == 3) a--;
      }
      // temp = max(temp, m[f]);
      if ( temp == m[f] + 1)
      {
        temp = *max_element(m, m + 100001);
      }
      else temp = max(temp, m[f]);
      // cout << a << " " << b << " " <<temp << endl;
      // for( auto i = m.begin(); i != m.end(); i++ ) cout << i->first << " " << i->second << endl;
      // for( ll i = 1; i < 100001; i++)
      // // for( auto i = m.begin(); i != m.end(); i++ )
      // {
      //   if (m[i] >= 4)
      //   {
      //     a++;
      //     temp = m[i];
      //   }
      //   if ( m[i] >= 2)
      //   {
      //     b++;
      //   }
      // }
      // cout << a << " " << b << " " << temp << endl;
      if ( a >= 2) cout << "YES";
      else if ( a == 1 )
      {
        if ( temp >= 8 ) cout << "YES";
        else if ( b >= 3) cout << "YES";
        else if ( b == 2)
        {
          if ( temp - 4 >= 2) cout << "YES";
          else cout << "NO";
        }
        else cout << "NO";
      }
      else cout << "NO";
      cout << endl;
    }
}
