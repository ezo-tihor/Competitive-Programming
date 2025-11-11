#include<bits/stdc++.h>
#define ll long long int 
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		string s;
		cin >> s;
		map<int,int> m;
		int len = s.length();
		ll res = 0, temp = 0;
		for ( int i = 0; i < len; i++ )
		{
			if ( s[i] == '-' ) temp--;
			else temp++;

			if ( m.find(temp) == m.end() )
			{
				m[temp] = i;
			}
		}
		int i = 0;
		while(i >= 0)
		{
			temp = -1*(i+1);
			if ( m.find(temp) == m.end() )
			{
				res += len;
				break;
			}
			res += m[temp] + 1;
			i++;
		}

		cout << res << "\n";

	}
}