#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c=0;
    cout<<"enter the size of row:"<<endl;
    cin>>a;
    cout<<"enter the size of column:"<<endl;
    cin>>b;
    int arr[a][b];
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)    
        {
            if(i==j)
            {
                c=c+arr[i][j];
            }
        }
    }
    cout<<c;
}