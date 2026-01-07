#include<bits/stdc++.h>
using namespace std;
int main()
{ 
    int a,b,c;
    cin>>a>>b>>c;
    if(a==b && b==c && c==a)
    {
        cout<<"equilaterol triangle";
    }
    else if(a==b || b==c || c==a)
    {
        cout<<"isosceles triangle";
    }
    else
    {
        cout<<"scalene triangle";
    }
    return 0;
}
