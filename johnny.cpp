#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		ll a,b;
		cin >> a >> b;
		ll x,y, temp, count = 0;
		x = max(a,b);
		y = min(a,b);
		if ( x%y == 0)
		{
			temp = x/y;
			while(temp)
			{
				if ( temp%8 == 0)
				{
					temp /= 8;
					count++;
				}
				else
				{
					break;
				}
			}
			while(temp)
			{
				if ( temp%4 == 0)
				{
					temp /= 4;
					count++;
				}
				else break;
			}
			while(temp)
			{
				if ( temp%2 == 0)
				{
					temp /= 2;
					count++;
				}
				else break;
			}
			if ( temp == 1) cout << count << "\n";
			else cout << -1 << "\n";
			// cout << count << " ";



		}
		else cout << -1 << "\n";
	}
}