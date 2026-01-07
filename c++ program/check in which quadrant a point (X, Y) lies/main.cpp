#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    if(a>0 && b>0)
    {
        cout<<"first quardent";
    }
    else if(a<0 && b>0)
    {
        cout<<"second quardent";
    }
      else if(a<0 && b<0)
    {
        cout<<"third quardent";
    }
      else if(a>0 && b<0)
    {
        cout<<"fourth quardent";
    }
    else
    {
        cout<<"no axis";
    }
    return 0;
}