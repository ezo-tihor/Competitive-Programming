#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for ( int i = 1; i <= n; i++ )
    {
        int count = 0, x = 1;
        while( (x+1)*(x+1) <= i - 2)
        {
            if ( (x+1)*(x+1) == i - 2)
            {
                if ( x == 1) count++;
                else count += 3;
            }
            x++;
        }
        cout << count << "\n";
    }
}
