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
        int n;
        cin >> n;
        ll x = 0, y = 0;
        while( n%2 == 0)
        {
            x++;
            n /= 2;
        }
        while( n%3 == 0)
        {
            y++;
            n /= 3;
        }
        if ( n == 1)
        {
            if ( x <= y ) cout << 2*y - x << endl;
            else cout << -1 << endl;
        }
        else cout << -1 << endl;
    }
}
