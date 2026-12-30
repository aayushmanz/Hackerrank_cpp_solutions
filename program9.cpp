// wrong code 


#include <iostream>
using namespace std;


int main(){
    
    int n = 0;
    int m = 0;
    
    cin >> n >> m;
    
    int a[n];
    int b[m];
    
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    
    for(int i = 0; i < m; i++){
        cin >> b[i];
    }
    
    int count = 0;
    
    if (b[m] > a[n]){
      for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
          if (b[j] % a[i] == 0){
            count ++;
            
           }
        }
      }
    }
    else if (b[m] < a[n]){
      for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
          if (a[j] % b[i] == 0){
            count ++;
            
           }
        }
      }
      }
    else{
        int c = 0;
        for(int i = 0; i < m; i++){
            if (b[i] % a[c++]==0){
                count++;
            }
        }
      }
    
    count = count / 2;
    cout << count;
    return 0;
}
