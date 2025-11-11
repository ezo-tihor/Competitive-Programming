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
		string s;
		cin >> s;
		int l = -1, r = -1, count = 0;
		int right[n];
		for ( int i = n - 1; i >= 0; i-- )
		{
			if ( s[i] == '1' )
			{
				right[i] = r;
				r = i;
			}
			else right[i] = r;
		}
		for ( int i = 0; i < n; i++ )
		{
			if ( s[i] == '0' )
			{
				if ( l == -1 || i - l - 1 >= k )
				{
					if ( right[i] == -1) l = i,count++;
					else if ( right[i] - i - 1 >= k ) l = i,count++;
				}
			}
			else if ( s[i] == '1' ) l = i;
		}
		cout << count << "\n";
	}
}