#include<bits/stdc++.h>
#define gcd(a,b) __gcd(a,b)
#define lcm(a,b) ((a)*(b))/gcd(a,b)
using namespace std;
int main()
{
	long long int n;
	long long int f;
	cin >> n;
	if ( n < 3)
	{
		cout << n;
	}
	else
	{	
		if (n%2) f = n*(n-1)*(n - 2);
		else 
		{
			f = max( lcm(lcm(n, n-1 ), n - 3), lcm(lcm(n-1, n-2), n - 3));
		}
		cout << f;
	}
}
