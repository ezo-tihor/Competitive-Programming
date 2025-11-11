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
  test(t)
  {
    ll n, k, mx = 0, temp, index = 0;
    cin >> n >> k;
    ll a[n];
    forn(i,n)
    {
      cin >> a[i];
      if ( a[i] > mx ) mx = a[i];
    }
    ll maxbits = 0;
    while(mx)
    {
      mx /= 2;
      maxbits++;
    }
    ll inf[maxbits], data[maxbits];
    MEMS(inf,0);
    MEMS(data, 0);
    forn(i,n)
    {
      temp = a[i];
      index = 0;
      while(temp)
      {
        if(temp%2 == 1) data[index]++;
        temp /= 2;
        index++;
      }
    }
    // rep(i,0,maxbits-1) cout << data[i] << " ";
    // cout << endl;
    ll sum = 0, ans = 0;
    if ( k == 1)
    {
      for ( int i = 0; i < maxbits; i++ )
      {
        if ( sum < data[i]*pow(2,i) ) sum = data[i]*pow(2,i), ans = i;
      }
      cout << pow(2,ans) << endl;
    }
    else
    {
      ll ans1 = 0, ans2 = 0;
      for ( int i = 0; i < maxbits - 1; i++ )
      {
        for ( int j = i + 1; j < maxbits; j++ )
        {
          if ( sum < data[i]*pow(2,i) + data[j]*pow(2,j) )
          {
            sum = data[i]*pow(2,i) + data[j]*pow(2,j);
            ans1 = i;
            ans2 = j;

          }
          cout << pow(2,ans1) + pow(2,ans2) << endl;
        }
      }
    }
  }
}
