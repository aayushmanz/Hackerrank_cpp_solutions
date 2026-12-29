#include <iostream>
using namespace std;

int main(){
    
    int x1, x2;
    int v1, v2;
    
    cin>> x1 >> v1 >> x2 >> v2;
    
    int jump1 = x1 - v1;
    int jump2 = x2 - v2;
    
    int go1 = x1 + v1;
    int go2 = x2 + v2;
    
    for (int i = 0; i < 10; i++){
       if (go1 != go2){
        go1 += jump1;
        go2 += jump2;
       }
       }

    if (go1 == go2){
        cout << "YES";
    }
    else {
        cout << "NO";
    }


    return 0;
}