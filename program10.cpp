#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> x;
    int n = 0;
    int m = 0;
    cin >> n >> m;
    
    vector<int> a(n);
    vector<int> b(m);
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= 100; j++) {
            if (j % a[i] == 0) {
                x.push_back(j);
            }
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 1; j <= 100; j++) {
            if (b[i] % j == 0) {
                x.push_back(j);
            }
        }
    }
    int total = 0;
    for (int j = 1; j <= 100; j++) {
        if (count(x.begin(), x.end(), j) == (n + m)) {
            total++;
        }
    }

    cout << total;
    return 0;
}
