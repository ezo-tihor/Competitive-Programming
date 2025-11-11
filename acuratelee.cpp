#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		string s;
		cin >> s;
		int l = 0, r = 0;
		for ( int i = 0; i < n; i++ )
		{
			if ( s[i] == '1' )
			{
				break;
			}
			else l++;
		}

		for ( int i = n-1; i >= 0; i-- )
		{
			if ( s[i] == '0' )
			{
				break;
			}
			else r++;
		}

		// cout << l << " " << r;
		if ( l + r <= n - 2 )
		{
			for ( int i = 0; i < l; i++ ) cout << 0;
			cout << 0;
			for ( int i = 0; i < r; i++ ) cout << 1;
		}
		else
		{
			for ( int i = 0; i < l; i++ ) cout << 0;
			for ( int i = 0; i < r; i++ ) cout << 1;
		}
		cout << "\n";

	}
}