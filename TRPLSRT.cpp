#include<bits/stdc++.h>
#define ll long long int
#define pb push_back
#define mk make_pair
using namespace std;

int main()
{
	ll n,k,x;
	cin >> n;
	ll a[n+1], sa[n+1];
	sa[0] = 0;
	unordered_map <ll,ll> m1;
	unordered_map <ll,ll> m2;

	for (ll i = 1; i <= n; i++ ) 
	{
		cin >> x;
		a[i] = x;
		sa[i] = a[i];
		// m1[i] = x;
		m2[x] = i;
	}
	sort(sa + 1, sa + n + 1);
	// for ( ll i = 1; i <= n; i++ ) cout << sa[i] << " ";
	for ( ll i = 1; i <= n; i++ ) 
	{
		m1[sa[i]] = i;
	}
	ll count = 0, t1, t2, t3;
	vector <int> v;
	for (ll i = 1; i <= n - 2; i++ )
	{
		if ( sa[i] == a[i] ) continue;
		else 
		{
			if ( sa[m2[sa[i]]] == a[i] )
			{
				if ( m2[sa[i]] == n )
				{
					// cout << "X";
					v.pb(i);
					v.pb(n - 1);
					v.pb(n);
					t1 = a[i];
					t2 = a[n - 1];
					t3 = a[n];
					// cout << m2[1] << " ";
					a[i] = t3;
					a[n - 1] = t1;
					a[n] = t2;
					// m2[a[i]] = i;
					// m2[a[n-1]] = n-1;
					// m2[a[n]] = n;
					// m2.erase(a[i]);
					// m2.erase(a[i]);
					// m2.erase(a[n]);
					m2[a[i]] = i;
					m2[a[n-1] ] = n-1;
					m2[a[n]] = n;
					// cout << m2[a[i]] << " " << m2[a[n-1]] << " " << m2[a[n]] << "\n";
					count++;
					for (ll i = 1; i <= n; i++ ) cout << a[i] << " ";
	cout << "\n";
				}
			}
			else
			{
				if ( m2[sa[i]] < m1[a[i]] )
				{
					// cout << "Y";
					v.pb(m1[a[i]]);
					v.pb(m2[sa[i]]);
					v.pb(i);
					t1 = a[i];
					t2 = a[m2[sa[i]]];
					t3 = a[m1[a[i]]];
					a[i] = t2;
					a[m2[sa[i]]] = t3;
						a[m1[a[i]]] = t1;
						m2[a[i]] = i;
						m2[a[m2[sa[i]]]] = m2[sa[i]];
						m2[a[m1[a[i]]]] = m1[a[i]];
					count++;
					for (ll i = 1; i <= n; i++ ) cout << a[i] << " ";
					cout << "\n";
				}
				else
				{
					cout << "Z";
					// cout << m2[2];
					// cout << a[i] << " ";
					cout << i << " " << m1[a[i]] << " " << m2[sa[i]] << "\n"; 
					v.pb(i);
					v.pb(m1[a[i]]);
					v.pb(m2[sa[i]]);
					t1 = a[i];
					t2 = a[m1[a[i]]];
					t3 = a[m2[sa[i]]];
					cout << t1 << " " << t2 << " " << t3 << "\n";
					// a[i] = t3;
					a[m1[a[i]]] = t1;
					// a[m2[sa[i]]] = t2;
					// a[i] = 0;
					// a[m1[a[i]]] = 0;
					// a[m2[sa[i]]] = 0;
					m2[a[i]] = i;
					m2[a[m2[sa[i]]]] = m2[sa[i]];
					m2[a[m1[a[i]]]] = m1[a[i]];
					count++;
					cout << a[1] << " " << a[2] << " " << a[3] << " " << a[4] << "\n";
					for (ll i = 1; i <= n; i++ ) cout << a[i] << " ";
					cout << "\n";
				}

			}
		}
	}
	// cout << count << "\n";
	for (ll i = 1; i <= n; i++ ) cout << a[i] << " ";
	cout << "\n";
	// for ( auto i = v.begin(); i != v.end(); i++ ) cout << *i << " "; 
	

}
