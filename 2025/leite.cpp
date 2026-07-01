#include <iostream>
using namespace std;

int main() {
    int a, b, c, d, vfinal;
    cin >> a;
    cin >> b;
    cin >> c;
    cin >> d;
    if (a < (c - d) and (c - d) < b) {
        cout << "S" << endl;
    } else {
        cout << "N" << endl;
    }
}
