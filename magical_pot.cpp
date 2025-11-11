#include<bits/stdc++.h>
#define ll float
using namespace std;
int main()
{
	int n;
	cin >> n;
    int arr[n];
    ll ans = 0;
    for ( int i = 0; i < n; i++ ) cin >> arr[i];
    sort( arr, arr + n);
	ans = arr[0];
	for (int i = 1; i < n; i++)
	{
		ans = (arr[i] + ans)/2;
	}
	cout << ans;
}