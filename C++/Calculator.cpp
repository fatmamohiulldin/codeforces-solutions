#include <iostream>
using namespace std;
int main() {
    long long x;
    long long y;
    char b;
    cin >> x >> b >> y;
    if (b =='+') {
        cout << x + y;
    }else if (b =='*') {
        cout << x * y;
    }else if (b =='/') {
        cout << x / y;
    }else if (b == '-') {
        cout << x - y;
    }
}