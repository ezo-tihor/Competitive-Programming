#include<bits/stdc++.h>
using namespace std;
int a[200001], b[200001], l[200001], r[200001];
int main()
{
	int n,x;
	cin >> n;
	for ( int i = 1; i <= n; i++ ) 
	{
		cin >> x;
		a[x] = i;
	}
	for ( int i = 1; i <= n; i++ )
	{
		cin >> x;
		b[x] = i;
	}
	for ( int i = 1; i <= n; i++ )
	{
		if ( b[i] - a[i] >= 0 )
		{
			x =  b[i] - a[i];
			r[x]++;
		}
		else
		{
			x = b[i] - a[i] + n;
			r[x]++;
		}

		if ( a[i] - b[i] >= 0 )
		{
			x = a[i] - b[i];
			l[x]++;
		}
		else
		{
			x = a[i] - b[i] + n;
			l[x]++;
		}
		// x = abs(a[i] - b[i]);
		// d[x]++;
	}
	cout << max(*max_element(l, l + n), *max_element(r,r+n));

}