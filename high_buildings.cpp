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
    ll cf = 1;
    test(t)
    {
        ll n, a, b, c;
        bool f = true;
        cin >> n >> a >> b >> c;
        ll arr[n];
        if ( a + b - c > n && n >= 3) f = false;
        else
        {
            if ( n >= 3 )
            {
                ll temp = a + b - c;
                ll i = 0, count = 0;
                if ( a >= b)
                {
                    while ( count < a - c)
                    {
                        arr[i] = 2;
                        i++;
                        count++;
                    }
                    count = 0;
                    while( count < n - temp)
                    {
                        arr[i] = 1;
                        i++;
                        count++;
                    }
                    count = 0;
                    while( count < c)
                    {
                        arr[i] = 3;
                        i++;
                        count++;
                    }
                    count = 0;
                    while(count < b - c)
                    {
                        arr[i] = 2;
                        i++;
                        count++;
                    }
                }
                else
                {
                    while ( count < a - c)
                    {
                        arr[i] = 2;
                        i++;
                        count++;
                    }
                    count = 0;
                    while( count < c)
                    {
                        arr[i] = 3;
                        i++;
                        count++;
                    }
                    count = 0;
                    while( count < n - temp)
                    {
                        arr[i] = 1;
                        i++;
                        count++;
                    }
                    count = 0;
                    while(count < b - c)
                    {
                        arr[i] = 2;
                        i++;
                        count++;
                    }

                }
            }
            if ( n == 1 ) arr[0] = 1;
            else if ( n == 2)
            {
                if ( a + b - c > n) f= false;
                else
                {
                    if ( c == 1) arr[0] = b, arr[1] = a;
                    else if ( c == 2) arr[0] = 1, arr[1] = 1;
                }
                // cout << "chut";
            }
        }
        cout << "Case #" << cf++ << ": ";
        if (f)
        {
            // cout << "Case #" << c++ << ": ";
            forn(i,n) cout << arr[i] << " ";
            cout << endl;
        }
        else cout << "IMPOSSIBLE" << endl;
    }
}
