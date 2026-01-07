#include<iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if(a%3==0 && a%5==0)
    {
        cout<<"the given number is divisible by both the number";
    }
    else
    {
        cout<<"the given number is not divisible by the number";
    }
    return 0;
}
