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
    fastio;
    test(t)
    {
        ll n;
        cin >> n;
        if ( n == 36 ) cout << "YES" << endl << 5 << " " << 6 << " " << 10 << " " << 15 << endl;
        else if ( n == 40 ) cout << "YES" << endl << 6 << " " << 9 << " " << 10 << " " << 15 << endl;
        else if ( n == 44) cout << "YES" << endl << 6 << " " << 7 << " " << 10 << " " << 21 << endl;
        else if ( n >= 31 )
        {
            cout << "YES" << endl;
            cout << 6 << " " << 10 << " " << 14 << " " << n - 30 << endl;

        }
        else if ( n <= 30) cout << "NO" << endl;
        else
        {

        }
    }
}
