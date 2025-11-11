#include<bits/stdc++.h>
using namespace std;
int search(int a, int arr[], int size)
{
  for ( int i = 0; i < size; i++ )
  {
    if ( arr[i] == a) return 1;
  }

  return 0;
}
int main()
{
  int t;
  cin >> t;
  while ( t-- )
  {
    int n,m;
    cin >> n >> m;
    int Xpositive[n], Xnegative[n];
    int temp, xpos = 0, xneg = 0;
    for ( int i = 0; i < n; i++ )
    {
      cin >> temp;
      if ( temp < 0 )
      {
        Xnegative[xneg++] = temp;
      }
      else
      {
        Xpositive[xpos++] = temp;
      }
    }
    int Ypositive[m], Ynegative[m];
    int ypos = 0, yneg = 0;
    for ( int i = 0; i < m; i++ )
    {
      cin >> temp;
      if ( temp < 0 )
      {
        Ynegative[yneg++] = temp;
      }
      else
      {
        Ypositive[ypos++] = temp;
      }
    }
    sort(Xpositive, Xpositive + xpos);
    sort(Ypositive, Ypositive + ypos);
    sort(Xnegative, Xnegative + xneg);
    sort(Ynegative, Ynegative + yneg);

    int count = 0;

    if ( Xpositive[0] == 0)
    {
      count += (n-1)*m;
    }
    else if (Ypositive[0] == 0)
    {
      count += (m-1)*n;
    }

    for ( int i = 0; i < xpos; i++)
    {
      for ( int j = 0; j < xneg; j++ )
      {
        if ( search(Xpositive[i]*(-Xnegative[j]), Ypositive, ypos) ) count++;
        else if ( search(Xpositive[i]*Xnegative[j], Ynegative, yneg) ) count++;
      }
    }

    for ( int i = 0; i < ypos; i++)
    {
      for ( int j = 0; j < yneg; j++ )
      {
        if ( search(Ypositive[i]*(-Ynegative[j]), Xpositive, xpos) ) count++;
        else if ( search(Ypositive[i]*Ynegative[j], Xnegative, xneg) ) count++;
      }
    }

    cout << count << "\n";;
  }
}
