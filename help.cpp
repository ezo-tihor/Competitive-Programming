#include<bits/stdc++.h>
using namespace std;
int main()
{
	string a,b;
	cin >> a >> b;
	int f = 0, count = 0, flag = 0, l = a.length() - 1;
	for ( int i = 0; i <= l/2; i++ )
	{
		if ( a[i] == b[i] && a[l - i] == b[l - i] ) flag = 0;
		else if ( a[i] == b[l-i] && a[l-i] == b[i]) flag = 0;
		else 
		{
			flag = 1;
			break;
		}
	}
	if ( flag == 0)
	{
		for ( int i = 0; i <= l/2 - 1; i++ )
		{
			if ( a[i] == b[i] && a[l - i] == b[l - i])
			{
				if( f == 0 ) continue;
				else 
				{
					f = 0;
					count++;
				}
			}

			else if (a[i] == b[l-i] && a[l-i] == b[i])
			{
				if ( f == 1) continue;
				else
				{
					f = 1;
					count++;
				}
			}
		}

		cout << count;
	}
	else cout << -1;
}