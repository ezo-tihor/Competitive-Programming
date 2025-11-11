#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		string s("");
		cin >> s;
		int arr[n];
		map <int,int> m;
		for (int i = 0; i < n; i++ )
		{
			arr[i] = s[i] - '0';
			if (arr[i] == 1)
			{
				m[i] = 1;
			}
		}
		int prev = -1;
		for(auto j = m.begin(); j != m.end(); j++)
		{
			if ( j->second == 1 && prev == -1 ) prev = j->first;
			else if (j->second == 1)
			{
				if ( j->first - prev )

			} 

		}
	}
}