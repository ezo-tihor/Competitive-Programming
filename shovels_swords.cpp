#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int a,b,x,y;
		cin >> a >> b;
		x = min(a,b);
		y = max(a,b);
		if ( y >= 2*x) cout << x;
		else cout << (x + y)/3;
		cout << "\n";
	}
}