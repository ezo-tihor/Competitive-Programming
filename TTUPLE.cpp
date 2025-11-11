#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	// ios_base::sync_with_stdio(false);
 //    cin.tie(NULL);
	int t;
	cin >> t;
	while(t--)
	{
		ll a[3], b[3], f = 0, p = 1000000000;
		cin >> a[0] >> a[1] >> a[2] >> b[0] >> b[1] >> b[2];

		if ( a[0] == b[0] && a[1] == b[1] && a[2] == b[2] ) cout << 0;
		else
		{
			ll a1,a2,a3,p1 = -p - 1,p2 = -p - 2,p3 = - p -3;
			a1 = b[0] - a[0];
			a2 = b[1] - a[1];
			a3 = b[2] - a[2];
			if ( a[0] != 0 )
			{
				if ( b[0]%a[0] == 0) p1 = b[0]/a[0];
			}
			else
			{
				if ( b[0] == 0) p1 = 1;
			}
			if ( a[1] != 0 )
			{
				if ( b[1]%a[1] == 0) p2 = b[1]/a[1];
			}
			else
			{
				if ( b[1] == 0) p2 = 1;
			}
			if ( a[2] != 0 )
			{
				if ( b[2]%a[2] == 0) p3 = b[2]/a[2];
			}
			else
			{
				if ( b[0] == 0) p3 = 1;
			}

			// cout << p1 << " " << p2 << " " << p3 << "\n";
			// cout << a1 << " " << a2 << " " << a3 << "\n";

			if ( a1 == a2 && a2 == a3) f = 1, cout << 1;
			else if ( a1 == 0 && a2 == 0) f = 1, cout << 1;
			else if ( a2 == 0 && a3 == 0) f = 1, cout << 1;
			else if ( a1 == 0 && a3 == 0) f = 1, cout << 1;
			else if ( a1 == 0)
			{
				if ( a2 == a3) f = 1, cout << 1;
			}
			else if ( a2 == 0)
			{
				if ( a1 == a3) f = 1, cout << 1;
			}
			else if ( a3 == 0)
			{
				if ( a2 == a1) f = 1, cout << 1;
			}

			if ( f == 0){
			if ( p1 == p2 && p2 == p3) f = 1, cout << 1;
			else if ( p2 == 1 && p1 == p3 ) f = 1, cout << 1;
			else if ( p1 == 1 && p2 == p3 ) f = 1, cout << 1;
			else if ( p3 == 1 && p2 == p1 ) f = 1, cout << 1;
			}
			if ( f == 0)
			{
				if ( a1 == a2 || a2 == a3 || a1 == a3 || p1 == p2 || p2 == p3 || p1 == p3 ) f = 1, cout << 2;
			}
			if ( f == 0)
			{
				if ( a1 == 0 || a2 == 0 || a3 == 0 ) f = 1, cout << 2;
			}

			if ( f == 0)
			{
				if ( a1 == a2 + a3) f= 1, cout << 2;
				else if ( a2 == a1 + a3 ) f= 1, cout << 2;
				else if ( a3 == a1 + a2) f=1, cout << 2;
			}
			if ( f == 0)
			{
				if (p1 == p2*p3 || p2 == p1*p3 || p3 == p2*p1) f = 1, cout << 2;

			}

			if ( f == 0)
			{
				if ( p3*(a[1] + a1) == b[1] && a[2]*p3 == b[2] ) f = 1, cout << 2;
				else if ( p3*(a[0] + a2) == b[0] && a[2]*p3 == b[2] ) f = 1, cout << 2;
				else if ( p2*(a[0] + a3) == b[0] && a[1]*p2 == b[1] ) f = 1, cout << 2;
				else if ( p2*(a[2] + a1) == b[2] && a[1]*p2 == b[1] ) f = 1, cout << 2;
				
				else if ( p1*(a[1] + a3) == b[1] && a[0]*p1 == b[0] ) f = 1, cout << 2;
				
				else if ( p1*(a[2] + a2) == b[2] && a[0]*p1 == b[0] ) f = 1, cout << 2;
			}
			if ( f == 0 )
			{
				if ( p2*a[0] + a3 == b[0] && p2*a[1] == b[1] ) f = 1, cout << 2;
				else if ( p1*a[1] + a3 == b[1] && p1*a[0] == b[0]) f = 1, cout << 2;

				else if ( p1*a[2] + a2 == b[2] && p1*a[0] == b[0]) f = 1, cout << 2;
				else if ( p3*a[0] + a2 == b[0] && p3*a[2] == b[2]) f = 1, cout << 2;

				else if ( p3*a[1] + a1 == b[1] && p3*a[2] == b[2] ) f = 1, cout << 2;
				else if ( p2*a[2] + a1 == b[2] && p2*a[1] == b[1] ) f = 1, cout << 2;

			}

			if ( f == 0) cout << 3;
		}
		cout << "\n";
	}
}