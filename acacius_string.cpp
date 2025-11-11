#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string st = "abacaba";
        int n, f = 0;
        string s;
        cin >> n >> s;
        int count = 0;
        for(int i = 0; i < n - 6; i++)
        {
            f = 0;
            for(int j = 0; j < 7; j++ )
            {
                if (s[i + j] == st[j])
                {
                    // cout << "yoo" <<endl;
                    continue;
                }
                else
                {
                    f = 1;
                    break;
                }
            }
            if ( f == 0) count++;
        }
        // cout << count << endl;
        if ( count > 1) cout << "NO" << endl;
        else if ( count == 1)
        {
            cout << "YES" << endl;
            for ( int i = 0; i < n; i++ )
            {
                if ( s[i] == '?') cout << "z";
                else cout << s[i];
            }
            cout << endl;
        }
        else
        {
            count = 0;
            int f1 = 0, temp;
            for(int i = 0; i < n - 6; i++)
            {
                f = 0;
                for(int j = 0; j < 7; j++ )
                {
                    if (s[i + j] == st[j] || s[i + j] == '?') continue;
                    else
                    {
                        f = 1;
                        break;
                    }
                }
                if ( f == 0)
                {
                    temp = i;
                    count++;
                    break;
                }
            }
            // cout << temp << endl;
            if ( count == 1 )
            {
                cout << "YES" << endl;
                for ( int i = 0; i < n; i++ )
                {
                    if ( s[i] == '?') s[i] = 'z';
                }
                for ( int i = 0; i < 7; i++)
                {
                    s[temp + i] = st[i];
                }
                cout << s << endl;
            }
            else cout << "NO" << endl;

        }
    }
}
