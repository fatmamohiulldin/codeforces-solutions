#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int mn = a;
    if (b < mn) {
        mn = b;
    }
    if (c < mn) {
        mn = c;
    }
    int mx = c;
    if (b > mx) {
        mx = b;
    }
    if (a > mx) {
        mx = a;
    }
    int md = b;
    if (mx == a && mn == b) {
        md = c;
    }
    if (mx == b && mn == a) {
        md = c;
    }
    if (mx == b && mn == c) {
        md = a;
    }
    if (mx == c && mn == b) {
        md = a;
    }
    cout << mn <<"\n" << md <<"\n" << mx <<"\n";
    cout <<"\n";
    cout << a <<"\n" << b <<"\n" << c;
}