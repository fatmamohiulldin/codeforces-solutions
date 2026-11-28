#include <iostream>
using namespace std;
int main() {
    char x;
    cin >> x;
    if (x >= 'A' && x <= 'Z') {
      cout << "ALPHA" << "\n" << "IS CAPITAL";
    }else if (x >= '0' && x<= '9') {
      cout << "IS DIGIT";
    }else {
      cout << "ALPHA" << "\n" << "IS SMALL";
    }
}