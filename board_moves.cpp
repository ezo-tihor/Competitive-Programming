#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	ll t;
	cin >> t;
	while(t--)
	{
	    ll n;
		cin >> n;
		ll f = 0;
		ll x = (n-1)/2;
		for (ll i = 1; i <= x; i++ )
		{
			f += i*(i-1)*2 + i;
		}
		// cout << f << "\n";
		ll s = 0;
		s += 4*f;
		s += 2*(x)*(x+1);
		cout << s << "\n";
	}
}