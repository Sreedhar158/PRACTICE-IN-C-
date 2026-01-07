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
    b=a-1;
    int arr2[a];
    for(int i=0;i<a;i++)
    {
        arr2[i]=arr[b];
        b--;
    }
    for(int i=0;i<a;i++)
    {
        cout<<arr2[i]<<" ";
    }
}