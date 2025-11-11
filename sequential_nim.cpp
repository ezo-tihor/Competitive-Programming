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
        ll a[n], count = 0;
        forn(i,n)
        {
            cin >> a[i];
        }
        ll f = 0;
        forn(i,n)
        {
            if(a[i] == 1) count++;
            else
            {
                f = 1;
                break;
            }
        }
        if ( f == 0)
        {
            if ( n%2 == 1) cout << "First";
            else cout << "Second";
        }
        else
        {
            if ( count%2 == 0) cout << "First";
            else cout << "Second";
        }
        cout << endl;

    }
}
