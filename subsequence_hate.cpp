#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		string s;
		cin >> s;
		int count = s.length(), l = 0, r = 0;
		for ( int i = 0; i < s.length(); i++)
		{
			if ( s[i] == '0' ) l++;
			r = 0;
			for ( int j = i + 1; j < s.length(); j++)
			{
				if ( s[j] == '1') r++;
			}
			count = min( count, l + r);
		}
		l = 0, r = 0;
		for ( int i = 0; i < s.length(); i++)
		{
			if ( s[i] == '1' ) l++;
			r = 0;
			for ( int j = i + 1; j < s.length(); j++)
			{
				if ( s[j] == '0') r++;
			}
			count = min( count, l + r);
		}
		cout << count << "\n";
	}
}