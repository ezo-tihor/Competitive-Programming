#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        string s;
        cin >> n >> s;
        map<char,int> m;
        for( int i = 0; i < n; i++)
        {
            m[s[i]]++;
        }
        int f = 0;
        for(auto i = m.begin(); i != m.end(); i++)
        {
            if ((i->second)%2 == 1 )
            {
                f = 1;
                break;
            }
        }
        if ( f == 1) cout << "NO";
        else cout << "YES";
        cout << "\n";
    }
}
