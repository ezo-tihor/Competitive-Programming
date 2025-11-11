#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	ll n,k;
	cin >> n >> k;
	ll arr[n+1];
	for (ll i=0; i < n; i++) cin >> arr[i];
	sort(arr,arr+n);
	arr[n] = arr[n-1];
	// for (int i = 0; i <= n; i++) cout << arr[i] << " ";
	// cout << "\n";
	ll count = 1, ansc = 0, ansk = 0, j = n - 1, fk = 0;
	if ( n == 1) cout << 1 << " " << arr[0];
	else
	{
		for (ll i = n-1; i >= 1; i--)
		{
			count--;
			fk -= count*(arr[i+1] - arr[i]);
			while( j >= 0 )
			{
				if ( arr[i] - arr[j] + fk <= k )
				{
					count++;
					fk += arr[i] - arr[j];
					j--;
					// cout << count << " " << fk << "\n";
					if ( count >= ansc)
					{	
						ansc = count;
						ansk = arr[i];
					}
				}
				else
				{
					// cout << count << " " << fk << "\n";
					// if ( count >= ansc)
					// {
					// 	ansc = count;
					// 	ansk = fk;
					// }
					break;
				}
			}
			// cout << "next\n";
		}
		cout << ansc << " " << ansk;
	}
}