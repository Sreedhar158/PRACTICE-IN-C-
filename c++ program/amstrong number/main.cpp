#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d=0;
    double e;
    cin>>a;
    b=a;
   while(b!=0)
   {
       b=b/10;
       d++;
   }
   b=a;
   while(b!=0){
       c=b%10;
       e+=pow(c,d);
       b=b/10;
   }
   if(e==a){
       cout<<"Amstrong";
   }
   else{
    cout<<"Not Amstrong";   
   }
   return 0;
}