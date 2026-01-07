\*sample input:
1
2
3
4
-1
sample output:
6
4
3.00
2.00
*\


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c=0,f=0,g=0;
    float d,e;
    while(1)
    {
        cin>>a;
        if(a%2==0)
        {
            b=b+a;
            f++;
        }
        else if(a==-1)
        {
            break;
        }
        else
        {
            c=c+a;
            g++;
        }
    }
        d=b/f;
        e=c/g;
        cout<<b<<endl;
        cout<<c<<endl;
        cout<<fixed<<setprecision(2)<<d<<endl;
        cout<<fixed<<setprecision(2)<<e;
}