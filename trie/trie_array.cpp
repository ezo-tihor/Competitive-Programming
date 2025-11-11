#include<bits/stdc++.h>
using namespace std;
#define deb1(a)     cout<<#a<<"="<<a<<endl;
#define N 10000000
int trie[N][26], free_node = 2;
bool is_end[N];

void insert(string word)
{
    int curr = 1;
    for(char c : word)
    {
        if(trie[curr][c - 'a'] == 0)
        {
            trie[curr][c - 'a'] = free_node++;
        }
        curr = trie[curr][c - 'a'];
    }
    is_end[curr] = 1;
}

bool search(string word)
{
    int curr = 1;
    for(char c : word)
    {
        if(trie[curr][c - 'a'] == 0)
        {
            return false;
        }
        else
        {
            curr = trie[curr][c - 'a'];
        }
    }
    return is_end[curr];

}

bool search_prefix(string word)
{
    int curr = 1;
    for(char c : word)
    {
        if(trie[curr][c - 'a'] == 0)
        {
            return false;
        }
        else
        {
            curr = trie[curr][c - 'a'];
        }
    }
    return true;

}


int main()
{
    insert("abc");
    insert("abcd");
    insert("cde");
    deb1(search("abc"));
    deb1(search("abcd"));
    deb1(search("ab"));
    deb1(search_prefix("ab"));
    deb1(search_prefix("abc"));
    deb1(search_prefix("cd"));   
}