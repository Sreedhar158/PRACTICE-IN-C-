#include<iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if(a%3==0 || a%7==0)
    {
        cout<<"the given number is divisible by either 3 or 7";
    }
    else
    {
        cout<<"the given number is not divisible by either 3 or 7";
    }
    return 0;
}
