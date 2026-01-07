#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=0;
    cin>>a;
    while(a!=0)
    {
        a=a/10;
        b++;
    }
    cout<<b;
}