#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=3000;
    cout<<"press 1 for deposite \t press 2 for withdraw"<<endl;
    cin>>a;
    switch(a)
    {
        case 1:
        
            cout<<"enter amount:";
            int c;
            cin>>c;
            cout<<"deposited";
            cout<<"accout balance "<<b+c<<endl;
        break;
        case 2:
            cout<<"enter amount:";
            cin>>c;
            if(c>b)
            {
            cout<<"withdraw successfully"<<endl;
            cout<<"balance amount:"<<b-c<<endl;
            }
            else
            {
            cout<<"insufficient cash";
            }
        break;
        
    }
    return 0;
}