#include "iostream"
#include <vector>
using namespace std;
int main() {
    int x, y;
    cin >> x;
    vector<int> array(x);
    for (int i = 0; i < x; i++) {
        cin >> array[i];
    }
    // maior = array[0];
    // menor = array[0];

    for (int i = x; i > -1; i--) {
        if (array[-1] > array[i]) {
            y++;
        } else if (array[i] == array[i]) {
            y++;
        }
    }
    for (int i = 0; i < x; i++) {
    }
}
