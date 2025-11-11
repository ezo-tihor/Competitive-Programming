#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	ll n;
	string x;
	cin >> n;
	ll a[5];
	memset(a,0,sizeof(a));
	for ( int i = 0; i < n; i++)
	{
		cin >> x;
		if (x[0] == 'A') a[0]++;
		else if ( x[0] == 'C') a[1]++;
		else if ( x[0] == 'H') a[2]++;
		else if ( x[0] == 'M') a[3]++;
		else if ( x[0] == 'R') a[4]++;

	}

	ll ans = 0;
	for ( int i = 0; i < 3; i++)
	{
		for ( int j = i +1; j < 4; j++)
		{
			for ( int k = j + 1; k < 5; k++)
			{
				if ( a[i] != 0 && a[j] != 0 && a[k] != 0)
				{
					ans += a[i]*a[j]*a[k];
				}
			}
		}
	}
	cout << ans;
}
