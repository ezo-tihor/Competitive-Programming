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
        if ( n < 3) cout << 0;
        bool f = false;
        for( ll i = 1; i < n; i++)
        {
            if ( s[i] != s[i-1] )
            {
                f = true;
                break;
            }
        }
        if (!f) cout << (n + 2)/3;
        else
        {
            ll index = n - 1, ans = 0, count = 1;
            while( s[0] == s[index])
            {
                count++;
                index--;
            }
            index++;
            for ( ll i = 1; i < index + 1; i++)
            {
                if ( s[i] == s[i -1])
                {
                    count++;
                }
                else
                {
                    ans += count/3;
                    count = 1;
                }
            }
            cout << ans;

        }
        cout << endl;
    }
}
