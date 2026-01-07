#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a;
    int arr[a];
    for(int i=0;i<a;i++)
    {
        cin>>arr[i];
    }
    cout<<"enter value:";
    cin>>b;
    for(int i=a-1;i>=0;i--)
    {
        if(arr[i]==b)
        {
            cout<<i;
            return 0;
        }
    }
    cout<<"wrong input";
}