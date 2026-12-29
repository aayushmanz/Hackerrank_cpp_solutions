#include <iostream>
using namespace std;

int main() {
    int x1, v1, x2, v2;
    cin >> x1 >> v1 >> x2 >> v2;

    int go1 = x1 + v1;
    int go2 = x2 + v2;

    for (int i = 0; i < 10001; i++) {
        if (go1 == go2) {
            break;
        }
        go1 += v1;
        go2 += v2;
    }

    if (go1 == go2) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
