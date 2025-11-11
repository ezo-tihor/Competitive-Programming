#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		ll n, ans, sum = 0;
		cin >> n;
		ll a[n];
		for ( ll i = 0; i < n; i++ )
		{
			cin >> a[i];
			if ( i%2 == 0) sum += a[i];
		}
		// cout << sum << " ";
		if ( n%2 == 0 )
		{
			int b[n/2], c = 0;
			for ( ll i = 0; i < n; i = i + 2 )
			{
				b[c++] = a[i+1] - a[i];
			}
			for ( ll i = 1; i < n/2; i++ )
			{
				b[i] = max(b[i], b[i] + b[i-1]);
			}
			// for ( int i = 0; i < n/2; i++ ) cout << b[i] << " ";
			ans = *max_element(b, b + n/2);

			c = 0;
			for ( ll i = 1; i < n; i = i + 2 )
			{
				b[c++] =  - a[i+1] + a[i];
			}
			for ( ll i = 1; i < n/2 - 1; i++ )
			{
				b[i] = max(b[i], b[i] + b[i-1]);
			}
			ll temp;
			// for ( int i = 0; i < n/2; i++ ) cout << b[i] << " ";
			temp =  *max_element(b, b + n/2 - 1);
			ans = max(ans, temp);
			// cout << ans << " ";

			if ( ans > 0 ) cout << sum + ans << " \n";
			else cout << sum;

		}
		else
		{
			int b[n/2], c = 0;
			for ( ll i = 0; i < n - 1; i = i + 2 )
			{
				b[c++] = a[i+1] - a[i];
			}
			for ( ll i = 1; i < n/2; i++ )
			{
				b[i] = max(b[i], b[i] + b[i-1]);
			}
			// for ( int i = 0; i < n/2; i++ ) cout << b[i] << " ";
			ans = *max_element(b, b + n/2);
			c = 0;
			for ( ll i = 1; i < n; i = i + 2 )
			{
				b[c++] = a[i+1] - a[i];
			}
			for ( ll i = 1; i < n/2; i++ )
			{
				b[i] = max(b[i], b[i] + b[i-1]);
			}
			ll temp;
			// for ( int i = 0; i < n/2; i++ ) cout << b[i] << " ";
			temp =  *max_element(b, b + n/2);
			ans = max(ans, temp);
			// cout << ans << " ";

			if ( ans > 0 ) cout << sum + ans << " \n";
			else cout << sum;

		}
	}
}