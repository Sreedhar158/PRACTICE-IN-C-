#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int count=0,start=2;
	while(count<n)
	{
	    int table=0;
	    for(int i=1;i<=start;i++)
	    {
	        if(start%i==0)
	        {
	            table++;
	        }
	    }
	    if(table==2)
	    {
	        cout<<start<<" ";
	        count++;
	    }
	    start++;
	}
}