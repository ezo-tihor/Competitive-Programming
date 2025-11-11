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
		int arr[n];
		for ( int i = 0; i < n; i++) cin >> arr[i];
		int m[16], f = 0;
		m[5] = 0;
		m[10] = 0;
		m[15] = 0;

		for ( int i = 0; i < n; i++)
		{
			if ( arr[i] == 5 )
			{
				m[5]++;
			}
			else if ( arr[i] == 10 )
			{
				if ( m[5] >= 1)
				{
					m[5]--;
					m[10]++;
				}
				else
				{
					f = 1;
					break;
				}
			}
			else if ( arr[i] == 15)
			{
				if ( m[10] >= 1)
				{
					m[10] = m[10] - 1;
					m[15]++;
				}
				else if ( m[5] >= 2 )
				{
					m[5] = m[5] - 2;
					m[15]++;
				}
				else
				{
					f = 1;
					break;
				}
			}
		}
		if ( f == 1) cout << "NO\n";
		else cout << "YES\n";
	}
}