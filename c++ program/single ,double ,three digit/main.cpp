#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if(a>=1 && a<=9 || a>=-9 && a<=-1){
        cout<<"single digits";
    }
    else if(a>=10 && a<=99 || a>=-99 && a<=-10)
    {
        cout<<"double digit";
    }
    else if(a>=100 && a<=999 || a>=-999 && a<=-100)
    {
        cout<<"three digit";
    }
    else
    {
        cout<<"wrong input";
    }
    return 0;
}