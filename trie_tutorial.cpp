#include<bits/stdc++.h>

using namespace std;
#define deb1(a)             cout<<#a<<"="<<a<<endl;
 #define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)

struct trienode
{
    trienode* child[26] = {NULL};
    bool isword = false;
    int val[26] = {0};
};
trienode* root;

void insert(string word, int wt)
{
    trienode* cur = root;
    for(char c : word)
    {
        if(cur->child[c - 'a'] == NULL)
        {
            cur->child[c - 'a'] = new trienode();
        }
        cur->val[c - 'a'] = max(wt,cur->val[c - 'a']);
        cur = cur->child[c - 'a'];
    }
    cur->isword = true;
}

bool search(string word)
{
    trienode* cur = root;
    for(char c : word)
    {
        if(cur->child[c - 'a'] == NULL)
        {
            return false;
        }
        else
        {
            cur = cur->child[c - 'a'];
        }
    }
    return cur->isword;
}

bool prefix(string word)
{
    trienode* cur = root;
    for(char c : word)
    {
        if(cur->child[c - 'a'] == NULL)
        {
            return false;
        }
        else
        {
            cur = cur->child[c - 'a'];
        }
    }
    return true;
}
int ans = 1e5;
void weight(string word)
{
    trienode* cur = root;
    for(char c : word)
    {
        ans = min(ans, cur->val[c - 'a']);
        cur = cur->child[c - 'a'];
    }

}
int main()
{
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
    #endif
    fastio;
    root = new trienode();
    // insert("abc");
    // insert("abcd");
    // insert("bcd");
    // deb1(search("bcdef"));
    // deb1(prefix("abcde"));
    int n,q;
    cin >> n >> q;
    int y = 0;
    for(int i = 0; i < n; i++ )
    {
        string s;
        int val;
        cin >> s >> val;
        insert(s,val);
        // if(s[0] == 'o' && val == 100)
        // {
        //     cout << "yes" << endl;
        // }
        // if(s[0] == 'o' && s[1] == 't')
        // {
        //     y = max(y,val);
        //     // deb1(val);
        // }
    }
    // deb1(y);
    while(q--)
    {
        string s;
        cin >> s;
        if(!prefix(s))
        {
            cout << -1 << endl;
        }
        else
        {
            ans = 1e9;
            weight(s);
            cout << ans << endl;
        }
    }
    // weight("o");
    // deb1(ans);
    // weight("ot");
    // deb1(ans);

}