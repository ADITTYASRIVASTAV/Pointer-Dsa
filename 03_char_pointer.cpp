#include<iostream>
using namespace std;
int main(){
     char arr[5]="1234";
    //   char*ptr=arr;
      cout<<arr<<endl;  // print value of arr;
    //   cout<<ptr<<endl;  // print value of arr;
    //    cout<<(void*)ptr<<endl;
        cout<<(void*)arr<<endl;

          char name='a';
          cout<<(void*)&name<<endl;
          char *ptr=&name;
           cout<<(void*)ptr;
} 