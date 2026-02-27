#include<iostream>
#include<algorithm>
using namespace std;

//   int sumarr(int arr[], int index){
//      return arr[index];
//   }
// int main(){
//     int arr[]={3,4,1,2,8};
//     int total=0;
//     for(int i=0; i<5; i++)
//     total+=sumarr(arr,i);
//     cout<<total;
// }

   
// int sumarr( int arr[], int index, int n){
    
//     // base case
//     if(index==n)
//     return 0;
//     return arr[index]+sumarr(arr,index+1,n);
// }
   
//   int main(){
//     int arr[]={3,4,1,2,8};
//     cout<<sumarr(arr,0,5);
//   }

      // find minimum element

    //   int minielement(int arr[],int index){
    //        return arr[index];
    //   }
       
    //    int main(){
    //     int arr[]={3,4,1,2,8};
    //     int num=arr[0];
    //     for(int i=0; i<5; i++)
    //        {
    //         num = min( num, minielement(arr,i));
    //        }
    //      cout<<num;
    //    }


         int minielement(int arr[], int index, int n){
            if(index==n-1)
            return arr[index];
             
              return max(arr[index], minielement(arr,index+1,n));
         }
  
         int main(){
            int arr[]={3,4,1,2,8};
            cout<<minielement(arr,0,5);
         }