#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if(a>=100 && a<=200)
    {
        if(a>=100 && a<=150)
        {
            cout<<"third";
        }
        else if(a>=150 && a<=170)
        {
            cout<<"second";
        }
        else
        {
            cout<<"first";
        }
    }
    else
    {
        cout<<"ticke must be more then 100 and below 200";
    }
    return 0;
}