#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,b,m;
		cin >> n >> b >> m;
		int a[m];
		for ( int i = 0; i < m; i++ ) cin >> a[i];
		int prev = -1, count = 0;
		for ( int i = 0; i < m; i++ )
		{
			if ( prev != a[i]/b )
			{
				count++;
				prev = a[i]/b;
			}

		}
		cout << count << "\n";
	}
}