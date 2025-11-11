#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin >> t;
  while ( t-- )
  {
    int n,p;
    cin >> n >> p;
    int c[n];
    for ( int i = 0; i < n; i++ ) cin >> c[i];
    sort(c, c + n);
    int temp1, temp2, index;
    // int index = 0;
    // for ( int i = 0; i < n; i++)
    if ( c[n-1] > p)
    {
      cout << "YES" << " ";
      for (int i = 0; i < n-1; i++ )
      {
        cout << 0 << " ";
      }
      cout << 1 << "\n";
    }
    else if ( p%c[n-1] != 0)
    {
      cout << "YES" << " ";
      for (int i = 0; i < n-1; i++ )
      {
        cout << 0 << " ";
      }
      cout << p/c[n-1] + 1 << "\n";
    }
    else
    {
      int i = 0;
      while ( i < n - 1)
      {
        if ( c[i+1]%c[i] != 0)
        {
          index = i;
          temp2 = 1;
          temp1 = (p - c[index+1])/c[index] + 1;
          cout << "YES" << " ";
          for ( int j = 0; j < n - 1; j++ )
          {
            if ( j == index )
            {
              cout << temp1 << " " << temp2 << " ";
            }
            else
            {
              cout << 0 << " ";
            }
          }
          cout << "\n";
          //cout << temp1 << " " << temp2;
          break;
        }

        else
        {
          i++;
        }
      }

      if ( i == n - 1)
      {
        cout << "NO" << "\n";
      }
    }
  }
}
