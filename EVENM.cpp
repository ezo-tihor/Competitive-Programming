#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n, c = 1;
		cin >> n;
		if ( n%2 == 1)
		{
			for ( int i = 0; i < n; i++)
			{
				for ( int j = 0; j < n; j++)
				{
					cout << c++ << " ";
				}
				cout << "\n";
			}

		}
		else
		{
			int arr[n][n], e = 1;
			for( int i = 0; i < n; i++ )
			{
				if ( e%2 == 1)
				{
					for ( int j = 0; j < n; j++ )
					{
						arr[i][j] = c++;
					}
					e = 0;
				}
				else
				{
					for ( int j = n - 1; j >= 0; j-- )
					{
						arr[i][j] = c++;
					}
					e = 1;
				}
			}
			for ( int i = 0; i < n; i++ )
			{
				for ( int j = 0; j < n; j++)
				{
					cout << arr[i][j] << " ";
				}
				cout << "\n";
			}

		}
	}
}