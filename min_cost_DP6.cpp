#include<bits/stdc++.h>
using namespace std;

int minn(int x, int y, int z)
{
	return min(min(x,y), z);
}
int main()
{
	int m,n;
	cin >> m >> n;
	int arr[m][n];
	for ( int i= 0; i < m; i++)
	{
		for ( int j = 0; j < n; j++)
		{
			cin >> arr[i][j];
		}
	}
	for ( int i = 1; i < n; i++)
	{
		arr[0][i] += arr[0][i-1];
	}
	for ( int i = 1; i < m; i++)
	{
		arr[i][0] += arr[i-1][0];
	}
	for ( int i = 1; i < m; i++)
	{
		for ( int j = 1; j < n; j++)
		{
			arr[i][j] += minn( arr[i-1][j], arr[i][j-1], arr[i-1][j-1]);
		}
	}

	cout << arr[m-1][n-1];
}