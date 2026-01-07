#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=0,c=1;
    cin>>a;
    cout<<b<<" "<<c<<" ";
    for(int i=0;i<a-2;i++)
    {
        int d=b+c;
        cout<<d<<" ";
        b=c;
        c=d;
    }
    return 0;
}