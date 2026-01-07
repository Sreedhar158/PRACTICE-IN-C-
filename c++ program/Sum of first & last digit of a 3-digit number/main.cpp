#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    int first = n / 100;
    int last = n % 10;
    cout << first + last;
    return 0; 
}
