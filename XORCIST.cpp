#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
  ll a,b,temp;
  int x[1000]={0}, y[1000];
  cin >> a >> b;
  if ( !a && !b) cout << "0";
  else if ( b < a) cout << "-1" << "\n";
  else if ( abs(b - a)%2 == 1 ) cout << "-1" << "\n";
  else if ( a==b) cout << "1" << "\n" << a;
  else
  {
    int bit1 = 0, bit2 = 0;
    temp = a;
    while (temp)
    {
      x[bit1++] = temp%2;
      temp /= 2;
    }
    temp = b;
    while(temp)
    {
      y[bit2++] = temp%2;
      temp /= 2;
    }
    // for ( int i = 0; i < bit1; i++ ) cout << x[i] << " ";
    // for ( int i = 0; i < bit2; i++ ) cout << y[i] << " ";
    ll c = (b - a)/2;
    int z[1000]={0}, bit3 = 0;
    temp = c;
    while(temp)
    {
      z[bit3++] = temp%2;
      temp /= 2;
    }
    // for ( int i = 0; i < bit3; i++ ) cout << z[i] << " ";
    int i;
    for ( i = 0; i < bit3; i++ )
    {
      if(z[i] == 1 && x[i] == 0) continue;
      else if ( z[i] == 1 ) break;
    }
    if ( i == bit3 )
    {
      for (i = 0; i < bit3; i++ )
      {
        if (z[i] == 1) x[i] = 1;
      }
      // for ( int i = 0; i < bit3; i++ ) cout << x[i];
      temp = 0;
      for ( i = 0; i < bit3; i++)
      {
        temp += pow(2,i)*x[i];
      }
      if ( b - temp == 0) cout << "1" << "\n" << temp << "\n";
      else cout << "2" << "\n" << temp << " " << b - temp << "\n";
    }
    else
    {
      int bitp = 0;
      int p[1000];
      temp = (b - a)/2;
      while (temp)
      {
        p[bitp++] = temp%2;
        // q[i] = temp%2;
        temp /= 2;
      }
      temp = 0;
      for ( i = 0; i < bitp; i++ )
      {
        temp += pow(2,i)*p[i];
      }
      cout << "3" << "\n" << temp << " " << temp << " " << a << "\n";

    }
    // for ( int i = 0; i < bit1; i++ ) cout << x[i] << " ";
    // cout << pow(2,0);
  }
}
