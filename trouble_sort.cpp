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
		int a[n],b[n], x = 0, y = 0;
		for ( int i = 0; i < n; i++) cin >> a[i];
		for ( int i = 0; i < n; i++)
		{
			cin >> b[i];
			if ( b[i] == 0 ) x++;
			else y++;
		}
		int f = 0;
		for ( int i = 0; i < n - 1; i++ )
		{
			if ( a[i] > a[i+1] )
			{
				f = 1;
				break;
			}
		}
		if ( f == 0) cout << "Yes\n";
		else
		{
			if ( x > 0 && y > 0 ) cout << "Yes\n";
			else cout << "No\n";

		}
	}
}