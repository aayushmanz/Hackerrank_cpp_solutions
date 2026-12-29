#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int max, min, sum1=0, sum2=0;

    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
    
    min = arr[0];
    max = arr[0];
    
    for (int i = 0; i < 5; i++){
        if (arr[i] > max){
            max = arr[i];
        }
    }
    for (int i = 0; i < 5; i++){
        if (arr[i] < min){
            min = arr[i];
        }
    }
    
    

    for (int i = 0; i < 5; i++){
        if (arr[i] != min){
            sum1 += arr[i];
        }
    }

    for (int i = 0; i < 5; i++){
        if (arr[i] != max){
            sum2 += arr[i];
        }
    }
    
    cout << sum2 <<" "<< sum1;
    

    return 0;
}
