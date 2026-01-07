#include<iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if(a%2==0 && a%5==0 && a%8!=0)
    {
        cout<<"the given number is divisible by 2,5 & but not in 8";
    }
    else
    {
        cout<<"the given number is not divisible by 2,5 & but not in 8";
    }
    return 0;
}
