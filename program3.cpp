# include <iostream>

using namespace std;

int main(){
    
    int size;
    cin >>size;
    
    int arr[size];
    
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    
    for(int i = 0; i < size; i++){
        if (arr[i] < 40){
           int sum = arr[i] - 40;
           if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
            
        }
        }
        else if (arr[i] < 45 && arr[i] > 40){
              int sum = arr[i] - 45; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 50 && arr[i] > 45){
              int sum = arr[i] - 50; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 55 && arr[i] > 50){
              int sum = arr[i] - 55; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 60 && arr[i] > 55){
              int sum = arr[i] - 60; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 65 && arr[i] > 60){
              int sum = arr[i] - 65; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
              }
        }
        else if (arr[i] < 70 && arr[i] > 65){
              int sum = arr[i] - 70; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 75 && arr[i] > 70){
              int sum = arr[i] - 75; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
              }
        }
        else if (arr[i] < 80 && arr[i] > 75){
              int sum = arr[i] - 80; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 85 && arr[i] > 80){
              int sum = arr[i] - 85; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 90 && arr[i] > 85){
              int sum = arr[i] - 90; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }
        }
        else if (arr[i] < 95 && arr[i] > 90){
              int sum = arr[i] - 95; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        } 
        }
        else{
          if (arr[i] < 100){
            int sum = arr[i] - 100; 
              if (sum >= -2){
              if (sum == -2){
                  arr[i] += 2;
              }
              else{
                arr[i] += 1;
              }
        }     
        }
    }
            

    for(int i = 0; i < size; i++){
        cout << arr[i]<<endl;
    }
    return 0;
}
}