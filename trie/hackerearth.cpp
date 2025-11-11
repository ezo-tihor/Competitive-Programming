#include<bits/stdc++.h>

using namespace std;
#define deb1(a)             cout<<#a<<"="<<a<<endl;
 #define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)

struct trienode
{
    trienode* child[26] = {NULL};
    bool isword = false;
    int val = 0;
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
        cur->val = max(wt,cur->val);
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
        ans = min(ans, cur->val);
        cur = cur->child[c - 'a'];
    }

}
int main()
{
    fastio;
    root = new trienode();
    // insert("abc");
    // insert("abcd");
    // insert("bcd");
    // deb1(search("bcdef"));
    // deb1(prefix("abcde"));
    int n,q;
    cin >> n >> q;
    for(int i = 0; i < n; i++ )
    {
        string s;
        int val;
        cin >> s >> val;
        insert(s,val);
        if(s[0] == 'o' && s[1] == 't')
        {
            deb1(val);
        }
    }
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
            // cout << ans << endl;
        }
    }

}