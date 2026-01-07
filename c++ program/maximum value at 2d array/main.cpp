#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int arr[a][b];
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
          cin>>arr[i][j];
        }
    }
    int c=arr[0][0];
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            if(arr[i][j]>c)
            {
                c=arr[i][j];
            }
        }
    }
            cout<<c<<endl;
}
    