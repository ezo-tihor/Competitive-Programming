#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,x, m = -1;
		cin >> n;
		set<int> s1;
		for ( int i = 0; i < n; i++)
		{
			cin >> x;
			if ( x > m) m = x;
			s1.insert(x);
		}
		int f = 0;
		for ( int i = 1; i <= 2*m; i++)
		{
			set<int> s2;
			for ( auto j = s1.begin(); j != s1.end(); j++ )
			{
				s2.insert( i ^ *j);
			}
			if ( s1 == s2 )
			{
				f = 1;
				cout << i << "\n";;
				break;
			}
		}
		if ( !f) cout << -1 << "\n";

	}
}