#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int arr[a];
    for(int i=0;i<a;i++)
    {
        cin>>arr[i];
    }
    int b;
    cout<<"element:"<<endl;
    cin>>b;
    for(int i=0;i<a;i++)
    {
        if(b==arr[i])
        {
            cout<<"element found at index:"<<i;
            return 0;
        }
        
    }
    cout<<"element not fount";
}