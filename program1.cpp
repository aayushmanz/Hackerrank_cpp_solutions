#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int size = 0;
    cin >> size;
    double arr[size];
    
    for(int i = 0; i < size; i ++){
        cin >> arr[i];
    }

    double negcount = 0;
    double poscount = 0.000000l;
    double zerocount = 0;
    
    for(int i = 0; i < size; i ++){
        if (arr[i] < 0){
            negcount ++;
        }
        else if (arr[i] > 0){
            poscount ++;
        }
        else {
            zerocount ++;
        }
    }
    cout << poscount/size << setprecision(6)<<endl;
    cout << negcount/size<< setprecision(6) << endl;
    cout << zerocount/size<< setprecision(6)<< endl;
}