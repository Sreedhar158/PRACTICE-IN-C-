#include<bits/stdc++.h>
using namespace std;
int main()
{
    float buy,sell,c;
    cout<<"buy a dozen of bananas at:";
    cin>>buy;
    cout<<"selling 1 banans at:";
    cin>>sell;
    c=12*sell;
    if(c>=buy)
    {
        cout<<fixed<<setprecision(2)<<"profit:"<<c-buy;
    }
    else
    {
        cout<<fixed<<setprecision(2)<<"loss:"<<buy-c;
    }
    return 0;
}