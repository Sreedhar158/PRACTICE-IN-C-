#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=1;
    cin>>a;
    while(a!=0)
    {
       int d=a%10;
       b=b*d;
       a=a/10;
    }
    cout<<b;
}