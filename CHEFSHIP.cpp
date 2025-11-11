#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	int t;
	cin >> t;
	while(t--)
	{
		string s;
		cin >> s;
		// int arr[50000];
		// memset(arr, 0 sizeof(arr));
		int f = 0;
		int count = 0;
		for (int i = 1; i < s.length() - 2; i += 2)
		{
			for ( int j = 0; j <= i/2; j++)
			{
				if ( s[j] != s[j + i/2 + 1] ) f = 1;
			}
			for (int j = 1; j <= (s.length() - i)/2; j++)
			{
				if ( s[i + j] != s[j + (s.length() + i)/2]) f = 1;
			}
			if ( f == 0 ) count++;
			f = 0;
		}
		cout << count << "\n";
	}
}