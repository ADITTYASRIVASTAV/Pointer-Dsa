#include<iostream>
using namespace std;
int main(){
     int a=10;
//      cout<<&a<<endl;  // print address in hexa decimal form 

//       int *ptr=&a;
//       cout<<ptr<<endl; // print address of veriable of a;
//        cout<<"size of ptr is.."<<sizeof(ptr)<<endl;

//        float m=5.6;
//        float *ptr1=&m;
//        cout<<&m<<endl<<ptr1<<endl;
//         cout<<*ptr<<endl;
//         cout<<*ptr1<<endl;
//          cout<<"sizeo of ptr1 is.."<<sizeof(ptr1)<<endl;

           int *ptr=&a;
           cout<<ptr<<endl;   // print address of a

           cout<<*ptr<<endl; // print value inside a

             int b=50;
             ptr=&b;
             cout<<ptr<<endl;  // print address of b
             cout<<*ptr<<endl;  // print value inside b;
             b++;
             cout<<*ptr<<endl;
               

               // 4gb >> 32 bite
               // 8gb >> 64 bit
        

}