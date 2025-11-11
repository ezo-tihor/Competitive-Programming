#include<bits/stdc++.h>
using namespace std;
// #define int long long
#define start ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define endl "\n"
int f(int n)
{
    int counts = 0;
    while(n%2==0)
    {
        counts++;
        n/=2;
    }
    return counts;
}

bool f2 (int x)
{
    /* First x in the below expression is for the case when x is 0 */
    return x && (!(x&(x-1)));
}

bool f1(int n)
{
    // Corner cases
    if (n <= 1)  return false;
    if (n <= 3)  return true;

    // This is checked so that we can skip
    // middle five numbers in below loop
    if (n%2 == 0 || n%3 == 0) return false;

    for (int i=5; i*i<=n; i=i+6)
        if (n%i == 0 || n%(i+2) == 0)
           return false;

    return true;
}

int main()
{
    start;
    int tests;
    cin>>tests;
    while(tests--)
    {
        
    int n;
    cin>>n;
    if(n==1)
    {
        cout << "FastestFinger" <<endl;
        // exit(0);
        continue;
    }
    if(n%2!=0 || n==2)
    {
        cout<<"Ashishgup"<<endl;
        // exit(0);
        continue;
    }
    if(f2(n))
    {

        cout<<"FastestFinger"<<endl;
    // exit(0);
        continue;
    }
    if(f(n)>1)
    {
        cout<<"Ashishgup"<<endl;
        // exit(0);
        continue;
    }
    n/=2;
    if(f1(n)){cout<<"FastestFinger"<<endl; //exit(0);
    continue;
    }
    else
    {
        cout<<"Ashishgup"<<endl;
        // exit(0);
        continue;
    }
    }

}