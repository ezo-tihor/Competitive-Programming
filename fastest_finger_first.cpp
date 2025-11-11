#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a,b,c,d,w,x,y,z;
	cin >> a >> b >> c >> d;
	w = a;
	x = b*w;
	y = c*x;
	z = d*y;
	cout << w + x + y + z;
}