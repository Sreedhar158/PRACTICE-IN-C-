#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(a==b && b==c && c==d && d==a)
    {
        cout<<"square";
    }
    else if(c==a && b==d)
    {
        cout<<"rectangle";
    }
    else
    {
        cout<<"not square or rectangle";
    }
    return 0;
}