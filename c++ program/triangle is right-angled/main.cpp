#include <bits/stdc++.h>
using namespace std;
 int main() {
    int a, b, c;
    cin >> a >> b >> c;
     if (a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a)
        cout << "Right Angled Triangle";
    else
        cout << "Not a Right Angled Triangle";
    return 0;
}
