#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[3],p[3];
int check2(int i,int op)
{
  int s1 = (i+1)%3, s2 = (i+2)%3;
  if(p[s1]-a[s1]==p[s2]-a[s2]) return op;
  if(a[s1] && a[s2] && p[s1]%a[s1]==0 && p[s2]%a[s2]==0) if(p[s1]/a[s1]==p[s2]/a[s2]) return op;
  return op+1;
}

int main()
{
  int t;
  cin >> t;
  while(t--)
  {
    int flag=0;
    cin >> a[0] >> a[1] >> a[2] >> p[0] >> p[1] >> p[2];
    int same = 0, sn = -1;

    if(p[0]==a[0]) {same++; sn=0;}
    if(p[1]==a[1]) {same++; sn=1;}
    if(p[2]==a[2]) {same++; sn=2;}

    if(same==3) {cout <<(0) << "\n"; continue;}
    if(same==2) {cout <<(1) << "\n"; continue;}
    if(same==1)
    {
      int ans = check2(sn,1);
      cout <<(ans) << "\n";
      continue;
    }
    if(p[0] - a[0] == p[1] - a[1] && p[0] - a[0] == p[2] - a[2] )
    {
    	cout << (1) << "\n"; 
    	continue;
    }
    if(a[1] && a[2] && a[0] && p[1]%a[1] == 0 && p[2]%a[2] == 0 && p[0]%a[0] == 0) if(p[1]/a[1] == p[2]/a[2] && p[1]/a[1] == p[0]/a[0] ) {cout <<(1) << "\n"; continue;}
    for(int i = 0; i < 3; i++)
    {
      int ans = check2(i,2);
      if(ans==2) {cout <<(ans) << "\n"; flag=1; break;}
    }
    if(flag) continue;
    for(int i = 0; i < 3; i++)
    {
      int s1 = (i+1)%3, s2 = (i+2)%3;

      if(a[s1] - a[s2] == 0) continue;

      if( (p[s2] - p[s1])%(a[s2] - a[s1]) == 0)
      {
        ll m = (p[s2] - p[s1])/(a[s2] - a[s1]);
        ll c = p[s1] - a[s1]*m;
        if(m*a[i] + c == p[i]) {cout <<(2) << "\n"; flag=1; break;}
        if(a[i]+c == p[i]) {cout <<(2) << "\n"; flag=1; break;}
        if(m*a[i] == p[i]) {cout <<(2) << "\n"; flag=1; break;}
      }
    }
    if(flag) continue;

    for(int i = 0; i < 3; i++)
    {
      int s1 = (i+1)%3, s2 = (i+2)%3;
      if(p[s1]-a[s1]+p[s2]-a[s2]==p[i]-a[i]) {cout <<(2) << "\n"; flag=1; break;} 
      if((a[i]+p[s1]-a[s1]) && a[s2] && p[i]%(a[i]+p[s1]-a[s1])==0 && p[s2]%a[s2]==0) if(p[i]/(a[i]+p[s1]-a[s1])==p[s2]/a[s2]) {cout <<(2) << "\n"; flag=1; break;}
      if((a[i]+p[s2]-a[s2]) && a[s1] && p[i]%(a[i]+p[s2]-a[s2])==0 && p[s1]%a[s1]==0) if(p[i]/(a[i]+p[s2]-a[s2])==p[s1]/a[s1]) {cout <<(2) << "\n"; flag=1; break;}
   
      if(a[s1] && p[s1]%a[s1]==0) if(((a[i]*p[s1]/a[s1]) + p[s2]-a[s2]) == p[i]) {cout <<(2) << "\n"; flag=1; break;}
      if(a[s2] && p[s2]%a[s2]==0) if(((a[i]*p[s2]/a[s2]) + p[s1]-a[s1]) == p[i]) {cout <<(2) << "\n"; flag=1; break;}
    
      if(a[0] && a[1] && a[2] && p[1]%a[1]==0 && p[2]%a[2]==0 && p[0]%a[0]==0) if(a[i] * p[s1] * p[s2] / (a[s1] * a[s2]) == p[i]) {cout <<(2) << "\n"; flag=1; break;}
    }
    if(flag) continue;

    for(int i = 0; i < 3; i++)
    {
      int s1 = (i+1)%3, s2 = (i+2)%3;
      ll plus = p[i] - a[i];
      ll an[3] = {0,a[s1]+plus,a[s2]+plus};
      if(an[1] && an[2]) if(p[s2]%an[2]==0 && p[s1]%an[1]==0) if(p[s2]/an[2]==p[s1]/an[1]) {cout <<(2) << "\n"; flag=1; break;}
    }
    if(flag) continue;
    cout <<(3) << "\n";
  }
}