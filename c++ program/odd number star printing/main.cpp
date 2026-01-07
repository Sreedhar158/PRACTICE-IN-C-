#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=1;
    cin>>a;
    for(int i=1;i<=a;i++)
    {
        for(int j=1;j<=(i*2)-1;j++){
            cout<<"* ";}
            cout<<"\n";
    }
    return 0;
}