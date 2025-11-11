#include<bits/stdc++.h>
using namespace std;
#define deb1(a)             cout<<#a<<"="<<a<<endl;
struct trienode
{
    trienode* child[26] = {NULL};
    bool isword = false;
};
trienode* root;

void insert(string word)
{
    trienode* cur = root;
    for(char c : word)
    {
        if(cur->child[c - 'a'] == NULL)
        {
            cur->child[c - 'a'] = new trienode();
        }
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

int main()
{
    root = new trienode();
    insert("abc");
    insert("abcd");
    insert("bcd");
    deb1(search("bcdef"));
    deb1(prefix("abcde"));

}