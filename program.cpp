#include<iostream>
using namespace std;
int main(){
   int size = 3;
   
   int arr1[size];
   int arr2[size];
   
   for(int i = 0; i < size; i++){
     cin >> arr1[i];
   }
   
   for(int i = 0; i < size; i++){
     cin >> arr2[i];
   }

   
   int count1 = 0;
   int count2 = 0;
   
   for(int i = 0; i < size; i++){
      if (arr1[i] > arr2[i]){
        count1 ++;
      }
      if(arr1[i] < arr2[i]){
        count2 ++;
      }
      
      
   }
  
      cout << count1 << " " << count2;
   
   
}