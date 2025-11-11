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
ll power(ll n)
{
    ll p = 0;
    while(n)
    {
        p += n%10;
        n /= 10;
    }
    return p;
}
int main()
{
    test(t)
    {
        ll n;
        cin >> n;
        ll a[n], b[n], c = 0, m = 0;
        forn(i,n)
        {
            cin >> a[i] >> b[i];
            if ( power(a[i]) > power(b[i]) ) c += 1;
            else if ( power(a[i]) < power(b[i]) ) m += 1;
            else c += 1, m += 1;
        }
        if ( c > m ) cout << 0 << " " << c;
        else if ( c < m) cout << 1 << " " << m;
        else cout << 2 << " " << c;
        cout << endl;
    }
}
