#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s("");
	cin >> s;
	if (s.length() == 1) cout << 1;
	else
	{
		int count = 1, out = 0, in = 0;
		if ( s[0] == '+') in = 1;
		else out = 1;
		
		for (int i = 1; i < s.length(); i++)
		{
			if ( s[i] == '+')
			{
				if (out <= 0)
				{
					in++;
					count++;
				}
				else
				{
					out--;
					in++;
				}
			}
			else if ( s[i] == '-')
			{
				if ( in <= 0)
				{
					out++;
					count++;
				}
				else
				{
					in--;
					out++;
				}
			}
			

		}
		cout << count;
	}
}