#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    if(a+c>b && b+c>a && b+a>c)
    {
        cout<<"valid triangle";
    }
    else
    {
        cout<<"invalid triangle";
    }
    return 0;
}