#include<iostream>
using namespace std;

             // pass by value

//   void swapping( int f,int s)  
//  {
//     int temp=f;
//      f=s;
//       s=temp;
//        cout<<f<<" "<<s<<endl;

//  }

// int main()
// {
//     int first =10; int second=20;
//     swapping( first,second);
//     cout<<first <<" " <<second;
// }


          // call by  pointer
            // void swapping(int *f, int *s)
            // {
            //     int temp=*f;
            //     *f=*s;
            //     *s=temp;
            //      cout<<f<<endl;
            //      cout<<s<<endl;
            // }
            // int main(){
            //     int first=10; 
            //     int sec=20;
            //     cout<<&first<<endl;
            //      cout<<&sec<<endl;
            //     swapping(&first,&sec);
            //      cout<<first<<" "<<sec;
            // }


         //  pass by reference
            void swapping( int &f, int &s)
            {
                int temp=f;
                f=s;
                s=temp;
            }
            int main()
            {
                int first=10;
                int second=30;
                swapping( first,second);
                cout<<first<<" "<<second;
            }