#include<bits/stdc++.h>
using namespace std;

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  long int total = 0;
  cin >> t;
  while ( t-- )
  {
    int n;
    cin >> n;
    pair <char, int> a[n];
    for ( int i = 0; i < n; i++ )
    {
      cin >> a[i].first >> a[i].second;
    }
    int i,j;
    int grid[4][4] = {0};
    for ( i = 0; i < n; i++ )
    {
      if ( a[i].first == 'A')
      {
        if ( a[i].second == 3)
        {
          grid[0][0] += 1;
        }
        else if ( a[i].second == 6)
        {
          grid[0][1] += 1;
        }
        else if ( a[i].second == 9)
        {
          grid[0][2] += 1;
        }
        else if ( a[i].second == 12)
        {
          grid[0][3] += 1;
        }
      }
      else if ( a[i].first == 'B')
      {
        if ( a[i].second == 3)
        {
          grid[1][0] += 1;
        }
        else if ( a[i].second == 6)
        {
          grid[1][1] += 1;
        }
        else if ( a[i].second == 9)
        {
          grid[1][2] += 1;
        }
        else if ( a[i].second == 12)
        {
          grid[1][3] += 1;
        }
      }
      else if ( a[i].first == 'C')
      {
        if ( a[i].second == 3)
        {
          grid[2][0] += 1;
        }
        else if ( a[i].second == 6)
        {
          grid[2][1] += 1;
        }
        else if ( a[i].second == 9)
        {
          grid[2][2] += 1;
        }
        else if ( a[i].second == 12)
        {
          grid[2][3] += 1;
        }
      }
      else if ( a[i].first == 'D')
      {
        if ( a[i].second == 3)
        {
          grid[3][0] += 1;
        }
        else if ( a[i].second == 6)
        {
          grid[3][1] += 1;
        }
        else if ( a[i].second == 9)
        {
          grid[3][2] += 1;
        }
        else if ( a[i].second == 12)
        {
          grid[3][3] += 1;
        }
      }
    }
    /*for ( i = 0; i < 4; i++)
    {
      for ( j = 0; j < 4; j++)
      {
        cout << grid[i][j] << " ";
      }
      cout << "\n";
    }*/
    //cout << "\n";
    int m;
    int ans[4];
    for ( i = 0; i < 4; i++ )
    {
      ans[i] = 0;
    }
    int row = 0, col = 0, max = grid[0][0];
    for ( i = 0; i < 4; i++)
    {
      for ( j = 0; j < 4; j++ )
      {
        if ( grid[i][j] > max )
        {
          max = grid[i][j];
          row = i;
          col = j;
        }
      }
    }
    ans[col] = max;
    for ( m = 0; m < 4; m++)
    {
        grid[row][m] = 0;
        grid[m][col] = 0;
    }
    row = 0, col = 0, max = grid[0][0];
    for ( i = 0; i < 4; i++)
    {
      for ( j = 0; j < 4; j++ )
      {
        if ( grid[i][j] > max )
        {
          max = grid[i][j];
          row = i;
          col = j;
        }
      }
    }
    if ( col == 0 && row == 0)
    {
    }
    else
    {
      ans[col] = max;
    }
    // temp = col;
    for ( m = 0; m < 4; m++)
    {
        grid[row][m] = 0;
        grid[m][col] = 0;
    }
    row = 0, col = 0, max = grid[0][0];
    for ( i = 0; i < 4; i++)
    {
      for ( j = 0; j < 4; j++ )
      {
        if ( grid[i][j] > max )
        {
          max = grid[i][j];
          row = i;
          col = j;
        }
      }
    }
    if ( col == 0 && row == 0)
    {
    }
    else
    {
      ans[col] = max;
    }
    for ( m = 0; m < 4; m++)
    {
        grid[row][m] = 0;
        grid[m][col] = 0;
    }
    row = 0, col = 0, max = grid[0][0];
    for ( i = 0; i < 4; i++)
    {
      for ( j = 0; j < 4; j++ )
      {
        if ( grid[i][j] > max )
        {
          max = grid[i][j];
          row = i;
          col = j;
        }
      }
    }
    if ( col == 0 && row == 0)
    {
    }
    else
    {
      ans[col] = max;
    }
    /*for ( i = 0; i < 4; i++ )
    {
      for ( j = 0; j < 4; j++ )
      {
        cout << grid[i][j] << " ";
      }
      cout << "\n";
    }*/
    /*for ( i = 0; i < 4; i++)
    {
      cout << ans[i] << " ";
    }*/

    sort(ans, ans + 4);
    int profit = 0;
    for ( i = 3; i >= 0; i--)
    {
      if ( ans[i] == 0 )
      {
        profit -= 100;
      }
      else
      {
        profit += (i+1)*25*ans[i];
      }
    }
    total += profit;
    cout << profit << "\n";
  }
  cout << total << "\n";

}
