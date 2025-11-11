#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,x,m;
		cin >> n >> x >> m;
		int a[m], b[m];
		for ( int i = 0; i < m; i++)
		{
			cin >> a[i] >> b[i];
		}
		int temp = m, l=0, r=0;
		for(int i = 0; i < m; i++ )
		{
			if ( x >= a[i] && x <= b[i] ) 
			{
				temp = i;
			l = a[i];
			r = b[i];
			break;
			}
		}
		for ( int i = temp + 1; i < m; i++ )
		{
			if ( a[i] >= l && a[i] <= r)
			{
				l = min(l, a[i]);
				r = max(r, b[i]);
			}
			if ( l >= a[i] && l <= b[i] )
			{
				l = min(l, a[i]);
				r = max(r, b[i]);
			}
		}
		// cout << temp << " " << l << " " << r << " ";
		cout << r - l + 1 << "\n";
	}
}