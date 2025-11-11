#include<iostream>
using namespace std;
int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--)
    {
    	int n, h, y1, y2, l;
    	cin >> n>> h>> y1 >> y2>> l;
    	
    	int barrier[n][2];

    	for ( int i = 0; i < n; i++)
    	{
    		cin >> barrier[i][0] >>barrier[i][1];

    		//cout << barrier[i][0] << barrier[i][1]; 
    	}

    	int count = 0;

    	for ( int i = 0; i < n; i++)
    	{
    		if ( barrier[i][0] == 1 && barrier[i][1] < (h - y1) )
    		{
    			--l;
    		}

    		else if ( barrier[i][0] == 2 && barrier[i][1] > y2)
    		{
    			--l;
    		}

    		if ( l == 0 )
    		{
    			break;
    		}

    		++count;

    	}

    	cout << count << endl;
    }
}