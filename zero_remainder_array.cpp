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

ll mostFrequent(ll arr[], ll n)
{
    // Sort the array
    sort(arr, arr + n);

    // find the max frequency using linear traversal
    ll max_count = 1, res = arr[0], curr_count = 1;
    for (ll i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1])
            curr_count++;
        else {
            if (curr_count >= max_count) {
                max_count = curr_count;
                res = arr[i - 1];
            }
            curr_count = 1;
        }
    }

    // If last element is most frequent
    if (curr_count >= max_count)
    {
        max_count = curr_count;
        res = arr[n - 1];
    }

    return res;
}

// ll d[2000001];
int main()
{
    fastio;
    test(t)
    {
        ll n, k, temp = 0;
        cin >> n >> k;
        ll arr[n];
        forn(i,n)
        {
            cin >> arr[i];
            if ( arr[i]%k != 0 ) temp++;
            // d[i] = k - arr[i]%k;
        }
        if ( temp == 0) cout << 0 << endl;
        else
        {
            ll d[temp], index = 0;
            forn(i,n)
            {
                if ( arr[i]%k != 0 ) d[index++] = k - arr[i]%k;
            }
            // sort(d, d + n);
            ll res = mostFrequent(d,temp), count = 0;
            forn(i,temp)
            {
                if ( d[i] == res ) count++;
            }
            // debug(res);
            // debug(count);
            // if ( temp == 0) cout << 0 << endl;
            cout << k*(count - 1) + res + 1 << endl;
        }
    }

}
