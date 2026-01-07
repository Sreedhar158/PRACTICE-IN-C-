#include<bits/stdc++.h>
using namespace std;
int main()
{ 
    int a;
    cin>>a;
    int b=a%10;
    if(b%2==0)
    {
        cout<<"even";
    }
    else
    {
        cout<<"odd";
    }
    return 0;
}