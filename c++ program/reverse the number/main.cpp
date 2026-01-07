#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    while(a!=0)
    {
        int c=a%10;
        cout<<c;
        a=a/10;
    }
    return 0;
}
    