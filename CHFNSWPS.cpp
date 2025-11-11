#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
// #define vector vector<int>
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
    fastio;
    test(t)
    {
        ll n,x;
        cin >> n;
        set s;
        map mpa;
        map mpb;
        forn(i,n)
        {
            cin >> x;
            s.insert(x);
            mpa[x]++;
        }

        forn(i,n)
        {
            cin >> x;
            s.insert(x);
            mpb[x]++;
        }
        priority_queue<pp,vector<pp>,greater<pp>> va;
        priority_queue<pp> vb;
        ll mini = mod, f = 0;
        for ( auto i = s.begin(); i != s.end(); i++ )
        {
            if ( (mpa[*i] + mpb[*i])%2 == 1)
            {
                cout << -1 << endl;
                f = 1;
                break;
            }
            if ( *i < mini ) mini = *i;
            if ( mpa[*i] > mpb[*i])
            {
                va.push({*i, (mpa[*i] - mpb[*i])/2 });
            }
            else if ( mpb[*i] > mpa[*i ]) vb.push({*i, (mpb[*i] - mpa[*i])/2});
        }
        if ( f == 1) continue;
        ll cost = 0;
        while( !va.empty())
        {
            ll n1 = va.top().second;
            ll n2 = vb.top().second;
            ll m1 = va.top().first;
            ll m2 = vb.top().first;
            ll y = min(m1, m2);
            ll x = min(n1, n2);
            if ( 2*mini*x < x*y) cost += 2*mini*x;
            else cost += x*y;
            vb.pop();
            va.pop();
            n2 = n2 - x;
            n1 = n1 - x;
            if ( n2 ) vb.push({m2, n2});
            if ( n1) va.push({m1,n1});
        }
        cout << cost << endl;
    }
}
