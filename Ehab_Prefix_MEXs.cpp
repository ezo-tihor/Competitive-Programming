#include<bits/stdc++.h>
using namespace std;
int a[100002], b[100002], ex[100002];
int main()
{
	int n;
	cin >> n;
	for( int i = 0; i < n; i++ ) cin >> a[i];
	memset(b,-1, sizeof(b));
	for ( int i = 1; i < n; i++ ) 
	{
		if ( a[i] != a[i-1] )
		{
			b[i] = a[i-1];
			ex[b[i]] = 1;
		}
	}
	ex[a[n-1]] = 1;
	int m = 0;
	for ( int i = 0; i < n; i++ )
	{
		while(ex[m]) m++;
		if ( b[i] == -1)
		{
			b[i] = m;
			ex[m] = 1;

		}
		cout << b[i] << " ";
	}
}