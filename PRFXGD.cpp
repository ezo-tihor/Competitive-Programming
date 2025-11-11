#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin >> t;
  while(t--)
  {
    string s("");
    cin >> s;
    int k,x, count = 0;
    cin >> k >> x;
    int arr[26];
    for(int i = 0; i < s.length(); i++ ) arr[i] = s[i] - 'a';
    // for ( int i = 0; i < s.length(); i++ ) cout << arr[i] << " ";
    int i = 0;
    int temp[26] = {0};
    while ( i < s.length() )
    {
      if ( temp[arr[i]] >= x ) break;
      else
      {
         temp[arr[i++]]++;
         count++;
      }
    }
    cout << count << "\n";
  }
}
