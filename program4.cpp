#include <iostream>
using namespace std;

int main(){
    int size = 0;
    cin >> size;

    int arr[size];
    for(int i = 0; i < size; i++){
        cin >> arr[i];
        }
    for(int i = 0; i < size; i++){
        
        if (arr[i] >= 38){
        int sum = arr[i] % 5;

        if (sum >= 3){
            if(sum == 3){
                arr[i] += 2;
            }
            if (sum >= 4){
            arr[i] += 1;
        }
        }
        }

        
        
    }
    for(int i = 0; i < size; i++){
            cout << arr[i] << endl;
        }
    return 0;
}