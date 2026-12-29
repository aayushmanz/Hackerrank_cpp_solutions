#include <iostream>

using namespace std;

int main(){
    int size;
    int count=0;
    cin >> size;
    
    int arr[size];
    
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    
    int max = arr[0];
    
    for(int i = 0; i < size; i++){
        if (arr[i] > max){
            max = arr[i];
        }
    }
    
    for(int i = 0; i < size; i++){
        if (arr[i] == max){
            count++;
        }
    }
    
    cout << count;
    
    
}
