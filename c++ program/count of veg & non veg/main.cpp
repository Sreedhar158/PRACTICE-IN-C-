#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b=0,c=0,d;
    cout<<"how many hostlers:";
    cin>>a;
    for(int i=0;i<a;i++)
    {
        cout<<"two dish in hostel: "<<endl<<"1.veg  \n2.non veg  ";
        cin>>d;
        if(d==1)
        {
          b++;
        }
        else
        {
            c++;
        }
    }
    cout<<"veg: "<<b<<"\n"<<"non veg: "<<c;
    return 0;
}