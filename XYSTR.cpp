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
		s.append("a");
		// cout << s;
		int i = 0, count = 0;
		while( i < s.length() - 1)
		{
			if ( s[i] == 'x' && s[i+1] == 'y') 
			{
				count++;
				i += 2;
			}
			else if (s[i] == 'y' && s[i+1] == 'x')
			{
				count++;
				i += 2;
			}
			else
			{
				i++;
			}
		}
		cout << count << "\n";
	}
}