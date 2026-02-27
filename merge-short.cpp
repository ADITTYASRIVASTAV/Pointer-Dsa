 // merge short is also known as divide and merge..
 // time complexcity --> n logn
 // space complexcity --> o(n)
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
         
        void mergemerge(int arr[] , int start, int mid , int end)
        {

              vector<int>temp(end-start +1);    // creation of new array..

           int left = start; 
           int right = mid +1;
           int index=0;



        while(left<=mid  && right <=end){
                 
                 if(arr[left]<=arr[right]){
                    temp[index] = arr[left];
                    index ++;
                    left++;
                 }

          else{
             temp[index] = arr[right];
             index++;
             right++;


          }


        }


             //  left  side element,, me elemnet bache hai...

             while(left<=mid){
                   temp[index] = arr[left];
                   index++;
                   left++;

             }


              // right element me element bacche hai 

               while( right <= end){
                  
                  temp[index] = arr[right];
                  index++;
                  right++;

               }


               // putting value in original array

               index =0;

                while(start<=end){

                    arr[start] = temp[index];
                    index++;
                    start++;
                }



         }






   void mergedivide(int arr[] , int start , int end){

                
                if (start == end){
                    return;
                }

                 /// divide

          int mid = start +(end-start)/2;   // divide in equal haif parts 

           mergedivide( arr ,  start, mid); //left side ke liye

           mergedivide( arr , mid+1 , end); // right side ke liye
 
                 // this step is merge


              mergemerge( arr , start , mid , end);

         

}



int main(){
    int size;
    cout<<"enter the size of arrar..";
    cin>>size;

     int arr[100];
     cout<<"select the element of array..";
     for(int i=0; i<size; i++){
        cin>>arr[i];
     }

      int start =0;
      int end = size-1;
     mergedivide(arr,start , end);
      for(int i=0; i<size;i++){
        cout<<arr[i]<<" ";
      }
}