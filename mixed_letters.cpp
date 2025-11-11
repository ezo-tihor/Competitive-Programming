#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	cin >> s;
	int temp, cp = 0, ca = 0, countp = -1, counta = -1;
	for ( int i = 0; i < s.length(); i++)
	{
	// 	if ( s[i] == 'P' ) countp++;
	// 	else counta++;
		if ( s[i] == 'P')
		{
			countp++;
			cp += i - countp;
		}
		// for( int i = 0; i < s.length(); i++ )
		// {
		// 	cp += i -
		// }
		else
		{
			counta++;
			ca += i - counta;
		}
	}

	cout << min(ca,cp);
}