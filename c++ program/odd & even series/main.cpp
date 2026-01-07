#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=7,c=5;
    cin>>a;
    for(int i=1;i<=a;i++)
    {
       if(i%2!=0)
       {
          cout<<b++<<" ";
       }
       else{
           cout<<c++<<" ";
       }
    }
    return 0;
}