#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{

		int n , x, f = 0, s = 0;
		cin >> n >> x;
		int arr[n];
		for (int i= 0; i < n; i++)
		{
			cin >> arr[i];
			s += arr[i];
			if ( arr[i]%x != 0 ) f = 1;
		}
		if ( f == 0 ) cout << -1;
		else
		{
			if ( s%x != 0) cout << n;
			else
			{
				int l = 0, r = n - 1;
				for (int i = 0; i < n; i++ )
				{
					if ( arr[i]%x != 0 )
					{
						l = i;
						break;
					}
				}

				for (int i = n-1; i >= 0; i--)
				{
					if ( arr[i]%x != 0 )
					{
						r = i;
						break;
					}
				}

				cout << n - min( l + 1, n - r);

			}
		}
		cout << "\n";
	}
}