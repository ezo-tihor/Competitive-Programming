#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,x;
		cin >> n;
		int count = 0;
		map<string, int> m;
		map<string,int> m0;
		map<string,int> m1;
		string s;
		for ( int i = 0; i < n; i++)
		{
			cin >> s >> x;
			m[s] = 1;
			if (!x)
			{
				m0[s]++;
			}
			else
			{
				m1[s]++;
			}
		}
		for ( auto i = m.begin(); i != m.end(); i++)
		{
			count += max( m0[i->first], m1[i->first] );
		}
		cout << count << "\n";
	}
}