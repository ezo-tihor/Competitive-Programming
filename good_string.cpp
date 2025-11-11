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
        string s;
        cin >> s;
        ll n = s.length();
        map mf;
        ll ans = n;
        forn(i,n)
        {
            mf[s[i]]++;
        }
        ll m = 0;
        for( auto i = mf.begin(); i != mf.end(); i++)
        {
            if ( i->second > m) m = i->second;
        }
        // cout << m << endl;
        ans = n - m;
        ll f = -1;
        ll a[n];
        forn(i,n)
        {
            a[i] = s[i] - '0';
        }
        ll count = 0;
        forn(i,9)
        {
            for( ll j = i + 1; j < 10; j++)
            {
                f = -1, count = 0;
                for ( ll k = 0; k < n; k++ )
                {
                    if (a[k] == i)
                    {
                        if ( f == -1 || f == j)
                        {
                            count++;
                            f = i;
                        }
                    }
                    else if ( a[k] == j)
                    {
                        if ( f == -1 || f == i)
                        {
                            count++;
                            f = j;
                        }
                    }
                }
                if ( count%2 == 1) count--;
                // cout << i << " " << j << " " <<count << endl;
                ans = min(ans, n - count);
            }
        }
        cout << ans << endl;
    }
}
