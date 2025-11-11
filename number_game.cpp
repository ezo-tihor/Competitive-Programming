#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int two = 0, div = 0, f = 1, c = 0;
		if ( n == 1)  f = 2;
		else if ( n%2 == 1 ) f = 1;
		else
		{
			// if ( n%4 == 0 ) two = 2;
			// else two = 1;
			while( n%2 == 0 )
			{
				n /= 2;
				two++;
				// if ( two > 2 ) break;
			}
			// cout << two << " "; 
			// cout << n << " ";
			for ( int i = 3; i <= n; i = i + 2)
			{
				// while( n%i == 0 )
				// {
				// 	n = n/i;
				// 	div++;
				// 	if ( div > 1 )
				// 	{
				// 		break;
				// 	}
				// }
				if ( n%i == 0)
				{
					div++;
					if ( div > 1 ) break;
				}
				// if ( div > 1) break;
			}
			if ( two == 1 )
			{
				if ( div == 0 ) f = 1;
				else if ( div == 1) f = 2;
				else if ( div > 1) f = 1;
			}
			else if ( two > 1 )
			{
				if ( div == 0 ) f = 2;
				else if ( div > 0) f = 1;
			}
		}
		if ( f == 1 ) cout << "Ashishgup\n";
		else if ( f == 2) cout << "FastestFinger\n";
	}
}