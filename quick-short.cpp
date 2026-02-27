 // quick short .cpp
 //find kth max and  min element in array
#include<iostream>
#include<algorithm>
using namespace std;


int partition(int arr , int start , int end){

 int pos = start;

 for(int i=0; i<=end; i++){

   if(arr[i]<=arr[end]){
        swap(arr[i], arr[end]);
pos++;
}
}

 return pos-1;
}


 void quickshort( int arr , int start , int end){

      if ( start >= end){
         return;
}
     // find pivot elemnt in array..
    
    int pivot = partition(arr , start , end);    // pivot elemnt give sorted elemnt position
    
// left side 

quickshort( arr , start , pivot-1);

// right side

quickshort(arr , pivot+1 , end);

}

int main(){
   int  size;
  cout<<"enter the size of array..";
  cin>>size;

    int arr[100];
     cout<<"enter the element of array..";
   for(int i=0; i<size; i++){
     cin>>arr[i];

}

 // use merge short or quick short to short element 
// time complexcity is nlogn
   
// but we use max and min heap to short element
// time comolexcity is o(n + klogn);



  // apply  quick short to short element 
  
    
 int start =0; 
 int end = size-1;
  quickshort(arr , int start , int end);
  for(int i=0; i<size; i++){
   cout<<arr[i];
}


}