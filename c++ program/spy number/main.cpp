#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=0,d=1;
    cin>>a;
    while(a!=0)
    {
        int c=a%10;
        b=b+c;
        d=d*c;
        a=a/10;
    }
    if(b==d)
    {
        cout<<"spy number";
    }
    else
    {
        cout<<"not a spy number";
    }
    return 0;
}
    