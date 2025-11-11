#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,m;
		cin >> n >> m;
		int a[n], count = 0, x = 0, y = 0, f;
		set<int> s;
		for ( int i = 0; i < n; i++ )
		{
			cin >> f;
			s.insert(f);
			if ( f < m ) y++;
			if ( f > m ) x++;
		}
		for ( auto i = s.begin(); i != s.end(); i++ )
		{
			if ( *i < m ) count++;
			// if ( *i > m ) x++;
		}
		// for ( auto i =s.begin(); i != s.end(); i++ ) cout << *i << " ";
		if ( count == m - 1 ) cout << y + x << "\n";
		else cout << -1 << "\n";
	}
}