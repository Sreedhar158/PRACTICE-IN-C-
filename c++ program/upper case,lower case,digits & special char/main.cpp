#include<bits/stdc++.h>
using namespace std;
int main()
{
    char ch;
    cin>>ch;
    if(ch>='A' && ch<='Z')
    {
        cout<<"upper case";
    }
    else if(ch>='a' && ch<='z')
    {
        cout<<"lower case";
    }
    else if(ch>='0' && ch<='9')
    {
        cout<<"digits";
    }
    else
    {
        cout<<"special character";
    }
    return 0;
}