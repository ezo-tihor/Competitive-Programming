#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		ll n;
		cin >> n;
		ll a[n], b[n];
		for ( ll i = 0; i < n; i++)
		{
			cin >> a[i];
		}
		for ( ll i = 0; i < n; i++)
		{
			cin >> b[i];
		}

		ll da = 0, db = 0, x = 0;
		for (ll i = 0; i < n; i++)
		{
			if ( da == db && a[i] == b[i])
			{
				x += a[i];
			}
			da += a[i];
			db += b[i];
		}
		cout << x << "\n";
	}
}