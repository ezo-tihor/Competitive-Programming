#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main()
{
    ll n;
    cin >> n;
    ll a1 = 1,b1 = n, a2 = 1, b2 = n;

    ll temp = 0;
    for(int i = 1 ; i <= 300; i++)
    {
        if(i%2 != 0 && a1 <= b1)
        {
            int mid1 = (a1 + b1)/2;
            cout << mid1 << endl << flush;
            char cc;
            cin >> cc;
            if(cc == 'E')
            {
                exit(0);
            }
            else if( cc == 'G')
            {
                a1 = mid1 + 1;
            }
            else if(cc == 'L')
            {
                b1 = mid1 - 1;
            }
        }
        if(i%2 == 0 && a2 <= b2)
        {
            int mid2 = (a2 + b2)/2;
            cout<< mid2 << endl << flush;
            char cc;
            cin>>cc;
            if(cc=='E')
            {
                exit(0);
            }
            else if(cc == 'G')
            {
                a2 = mid2 + 1;
            }
            else if(cc == 'L')
            {
                b2 = mid2 - 1;
            }
        }
        
    }

}
