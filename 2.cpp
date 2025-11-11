#include<bits/stdc++.h>
using namespace std;
int vertex, timer = 0;
vector<vector<int> > tree; 
vector<bool> visited;
vector<int> starttime; 
vector<int> endtime; 

int check(int x, int y)
{
    if( starttime[x] > starttime[y] && endtime[x] < endtime[y] )
    {
        return 1;
    }
    return 0;
}

void measureTime(int v) 
{
    visited[v] = 1;
    starttime[v] = timer++;
    for(int i = 0 ; i < tree[v].size() ; i++) 
    {
        if( visited [ tree[ v ][ i ] ] == 0  )
            measureTime(tree[v][i]);
    }
    endtime[v] = timer;
    timer++;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> vertex;
    tree.resize(vertex+1);
    for(int i = 1; i < vertex ; i++)
    {   int x,y;
        cin >> x >> y;
        tree[x].push_back(y);
    }
    visited.resize(vertex+1,0);
    starttime.resize(vertex+1,0);
    endtime.resize(vertex+1,0);
    measureTime(1);
    int q;
    cin >> q;
    while(q--)
    {
        int type,x,y;
		cin >> type >> x >> y;
        if( !check(x,y) && !check(y,x) )
        {
            printf("NO\n");
            continue;
        }
        if(type == 0)
        {
            if(check(y,x) == 1)
                printf("YES\n");
            else
                printf("NO\n");
        }
        else
        {
            if(check(x,y) == 1)
                printf("YES\n");
            else
                printf("NO\n");
        }
    }
    return 0;
}