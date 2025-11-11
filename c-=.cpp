#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int a,b,n;
		cin >> a >> b >> n;
		int x,y, count = 0;
		x = max(a,b);
		y = min(a,b);
		while(1)
		{
			if ( x >= y )
			{
				y += x;
				count++;
			}
			else
			{
				x += y;
				count++;
			}
			if ( x > n || y > n ) break;
		}
		cout << count << "\n";
	}
}