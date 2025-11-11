#include<iostream>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	int t;
	cin >> t;

	while ( t-- )
	{
		int n,m;
		cin >> n >> m;

		int x, y, s;

		cin >> x >> y >> s;

		int row[x + 2], col[y + 2];

		if ( x != 0)
		{

			row[0] = 0;

			for ( int i = 1; i < x + 1; i++ )
			{
				cin >> row[i];
			}

			row[x + 1] = n + 1;
		}

		if ( y != 0 )
		{

			col[0] = 0;

			for ( int i = 1; i < y + 1; i++)
			{
				cin >> col[i];
			}

			col[y + 1] = m + 1;
		}

		int c = 0, d = 0, k, l, sum = 0;

		if(x!=0 && y!=0)
        {
            for( int i = 1 ; i <= x + 1 ; i++)
            {
                if(( row[i] - row[i-1] - 1 )/s >= 1)
                {
                    c+=(row[i] - row[i-1] - 1 )/s;
                }
            }
            for( int i = 1 ; i <= y + 1 ; i++)
            {
                if(( col[i] - col[i-1] - 1)/s >= 1)
                {
                    d += ( col[i] - col[i-1] - 1)/s;
                }
            }
            sum=c*d;
        }
        if( x == 0 && y != 0)
        {
            for( int j = 1 ; j <= y + 1 ; j++)
            {
                 k = col[j] - col[j-1] - 1;
                 sum += (k/s)*(n/s);
            }
        }
        if(y == 0 && x != 0)
        {
            for( int j = 1 ; j <= x + 1 ; j++)
            {
                l = row[j] - row[j-1] - 1 ;
                 sum += (l/s)*(m/s);
            }
        }
        if(y==0 && x==0)
        {
            sum+=(m/s)*(n/s);
        }
        cout<<sum<<"\n";

		// cout << count << endl;
	}
}