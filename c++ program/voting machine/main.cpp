#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=0,c=0,d=0;
    while(1){
    cout<<"enter your age:";
    cin>>a;
    if (a==-1)
    break;
    if(a<18){
    cout<<"your not eligible for vote"<<endl;
    continue ;
    }
    cout<<"1.b \n2.c  \n3.d"<<endl;
    int cho;
    cout<<"select your choise:"<<endl;
    cin>>cho;
    switch(cho)
    {
        case 1:
        b++;
        break;
        case 2:
        c++;
        break;
        case 3:
        d++;
        break;
    }
    }
    if(b>c && b>d)
    {
        cout<<"b wins";
    }
    else if(c>b && c>d)
    {
        cout<<"c wins";
    }
    else
    {
        cout<<"d wins";
    }
    return 0;
}

