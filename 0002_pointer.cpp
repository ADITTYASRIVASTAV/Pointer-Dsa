#include<iostream>
using namespace std;
int main(){
    
    // int arr[5]={ 11,7,8,12,14};
    // int *ptr=&arr[0];
    // cout<<*ptr<<endl;
    // cout<<ptr<<endl;
    // cout<<&ptr<<endl;
     int arr[5]={1,2,3,4,5};
      int *ptr=arr;

     // print the address of first element 
      cout<<arr<<endl;
       cout<<arr+0<<endl;
       cout<<&arr[0]<<endl;
       cout<<ptr<<endl;

      //   print the address of secound element
    
        cout<<"address of second element.."<<arr+1<<endl;

         // print value o index
          cout<<arr[0]<<endl;
           cout<<arr[4]<<endl;
            cout<<*arr+4<<endl;

             // sare address ko print karana hai

              for(int i=0; i<5; i++)
              cout<<arr+i<<endl;
               

                // print all value 
                 for(int i=0; i<5; i++)
                 cout<< " value are.."<<*(arr+i)<<endl;

                  // print all value using pointer 
                    for(int i=0; i<5; i++){
                     cout<<ptr[i]<<endl;
                      
                      cout<<*(ptr+i)<<" ";
                    }

}