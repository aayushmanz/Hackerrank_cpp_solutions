#include <iostream>
#include <vector>
using namespace std;

int main(){
    int s = 0;
    cin >> s;
    int insert;
    vector<int> arr;
    
    for(int i = 0; i < s; i++){
        cin >> insert;
        arr.push_back(insert);
    }
    int d = 0;
    int m = 0;
    
    cin >> d >> m;
    
    for(int i = 0; i < s; i++){
        cin >> insert;
        arr.push_back(insert);
    }
    
    int count = 0;
    for(int i = 0; i < s; i++){
      
        if(arr.at(i) + arr.at(i + 1) == d){
            count ++;
        }
        else if (arr.at(i) == d){
            count = count + 1;

        }
        
    }
    
    cout << count;
    
    
    return 0;
}