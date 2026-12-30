#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    if (n <= 0) {
        cout << "0 0";
        return 0; 
    }
    
    vector<int> auch;
    for (int i = 0; i < n; i++) {
        int insert;
        cin >> insert;
        auch.push_back(insert);
    }
    
    int maxcount = 0;
    int mincount = 0;
    int min = auch.at(0);
    int max = auch.at(0);
    
    
    for (int i = 1; i < n; i++) {
        if (auch.at(i) > max) {
            max = auch.at(i); 
            maxcount++;
        }
        if (auch.at(i) < min) {
            min = auch.at(i); 
            mincount++;
        }
    }
    
    cout << maxcount << " " << mincount;
    return 0;
}
