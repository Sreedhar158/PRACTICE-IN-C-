#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a=6,help=1;
    for(int i=1;i<=n;i++)
    {
        cout<<a<<" ";
        help=help+2;
        a=a+help;
    }
}