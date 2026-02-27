#include<iostream>
using namespace std;

//  void printarr( int arr[], int index, int n){
        
//         // base case
//         if(index==n)
//         return;
//      //  cout<<arr[index]<<" ";
//        printarr(arr,index+1,n);
//         cout<<arr[index]<<" ";
//  }
// int main(){
//     int arr[]={3,7,6,2,8};
//     printarr(arr,0,5);  // printarr( array , index, size)
// }

     void printarr(int arr[], int index){
     
         //base case 
        
        cout<<arr[index]<<" ";
        printarr(arr,index+1);
     }

     int main(){
        int arr[]={3,7,6,2,8};
       for(int i=0; i<5; i++)
        printarr(arr,i);
     }