#include<bits/stdc++.h>
using namespace std;
int main()
{ 
    int a,b;
    cin>>a>>b;
    int c=a%10;
    int d=b%10;
    if(c==d)
    {
        cout<<"same last digit";
    }
    else
    {
        cout<<"not same";
    }
}