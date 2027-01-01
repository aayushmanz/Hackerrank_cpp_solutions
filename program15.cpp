#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    } 
    
    int count = 0;
    
    for(int i = 0; i < (int)arr.size() - 1; i++) {
        for(int j = i + 1; j < (int)arr.size(); j++) {
            if (arr[i] == arr[j]) {
                count++;
                
                
                arr.erase(arr.begin() + j);
                arr.erase(arr.begin() + i);
                
                i--; 
                break; 
            }
        }   
    }  
    
    cout << count << endl;
    return 0;
}
