#include<bits/stdc++.h>
#define ll long long int
using namespace std;
ll xorr(ll a, ll b)
{
  ll temp;
  int x[100]={0}, y[100]={0}, bit1=0, bit2=0;
  temp = a;
  while(temp)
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
  int f = max(bit1, bit2);
  int z[f];
  memset(z,0,sizeof(z));
  for (int i = 0; i < f; i++ )
  {
      if (x[i] == y[i] ) z[i] = 0;
      else z[i] = 1;
  }
  temp = 0;
  for ( int i = 0; i < f; i++ )
  {
    temp += pow(2,i)*z[i];
  }
  return temp;
}
int main()
{
  ll u,v,x;
  cin >> u >> v;
  x = (v - u)/2;
  if ( u == 0 && v == 0) cout << 0;
  else if ( u > v || abs(u-v)%2 ) cout << "-1";
  else if ( u == v) cout << "1" << "\n" << u;
  else if ( u & x ) cout << "3" << "\n" << x << " " << x << " " << u;
  else cout << "2" << "\n" << x << " " << xorr(u,x) ;
  // cout << xorr(12,22);
}
