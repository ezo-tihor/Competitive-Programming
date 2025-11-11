#include<iostream>
using namespace std;
int main(){
	int m;
	scanf("%d", &m);
	int arr[m][m+1];

	for ( int i = 0; i< m; i++)
	{
		for (int j = 0; j < m+ 1;j++)
		{
			arr[i][j] = 0;
		}
	}
	for ( int i = 0; i< m; i++)
	{
		for (int j = 1; j <= i + 1;j++)
		{
			cin >> arr[i][j];
		}
	}

	for ( int i = 1; i < m; i++)
	{
		for (int j = 1; j <= i+1;j++)
		{
			arr[i][j] = max(arr[i][j] + arr[i-1][j], arr[i][j] + arr[i-1][j-1]);
		}
	}
	for ( int i = 0; i< m; i++)
	{
		for (int j = 1; j <= i + 1;j++)
		{
			cout << arr[i][j]<< " ";
		}
		cout << endl;
	}




}