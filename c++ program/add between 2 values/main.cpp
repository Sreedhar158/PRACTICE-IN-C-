#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c=0;
    cin>>a>>b;
    for(int i=a;a<=b;a++)
    {
        cout<<a<<" "<<endl;
        c=c+a;
    }
    cout<<"sum:"<<c;
}