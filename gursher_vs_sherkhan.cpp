#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	ll n, e;
	cin >> n >> e;
	ll a[n], sum = 0, f = 0, ans = 0, count = 0, temp;
	for ( ll i = 0; i < n; i++ )
	{
		cin >> a[i];
		sum += a[i];
		if ( e + sum <= 0 && f == 0)
		{
			f = 1;
			ans = i + 1;
		}
	}
	// cout << sum << " ";
	if ( f == 0 )
	{
		if ( sum >= 0 ) cout << -1;
		else
		{
			sum = -sum;
			temp = e;
			// cout << temp << " " << sum << " ";
			if ( temp%sum == 0 ) //cout << n*(temp/sum);
			{
				count = n*((temp/sum)-1);
			}
			else
			{
				count = n*(temp/sum);
			}
			temp = e%sum;
			for ( ll i = 0; i < n; i++) 
			{
				temp += a[i];
				if ( temp <= 0 )
				{
					count += i + 1;
					break;
				}
			}
			cout << count;
			
		}
	}
	else
	{
		cout << ans;
	}
	
}
