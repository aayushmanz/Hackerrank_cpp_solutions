#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main(){
    
    long n;
    cin >> n;
    long p = 5;
    long l = 0;
    long c = 0;
    for(int i = 0; i < n; i++){
        l = floor(p/2);
        c += l;
        p = l * 3;
    }
    
    cout << c;
    return 0;
}