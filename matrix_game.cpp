#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,m,x;
		cin >> n >> m;
		int d[n][m];
		int r[n], c[m];
		memset(r,0,sizeof(r));
		memset(c,0,sizeof(c));
		// memset(d,0,sizeof(d));
		for ( int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> x;
				if ( x == 1)
				{
					r[i] = 1;
					c[j] = 1;
				}

			}
		}

		// for ( int i = 0; i < n; i++ ) cout << r[i] << " ";
		// cout << "\n";
		// for ( int j = 0; j < m; j++ ) cout << c[j] << " ";
		int f = 0;
		for(int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++ )
			{
				if ( r[i] == 0 && c[j] == 0 )
				{
					r[i] = 1;
					c[j] = 1;
					f = !f;
				}
			}
		}
		if ( f == 1 ) cout << "Ashish\n";
		else cout << "Vivek\n";
	}
}