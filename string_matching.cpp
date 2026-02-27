#include<iostream>
#include<vector>
using namespace std;
int main(){

       //brut force method

//     string s1="abacdabad";
//     string s2="abad";


//            int h=s1.size();
//            int n=s2.size();

//            for(int i=0; i<=h-n; i++)
//            {
//             int first=i;
//             int second=0;
           
//                while(second<n){
//                 if(s1[first]==s2[first])
//                 {
//                     break;
//                 }
//                 else
//                 first++;
//                 second++;
//                }

//                 if(second==n)
//                 return first-second;
             
//            } 
//            return -1;

                   
                    string haystack="abadaabbccadbabc";
                    string niddel=" abacdaab";

               vector<int>lps(niddel.size(),0);
            //    lpsfind(lps,niddel);
               int first=0;
               int second=0;

                while(second<niddel.size() && first<haystack.size())
                {
                    if(niddel[second]==haystack[first])
                    {
                        second++;
                        first++;
                    }

                    else
                    if(second==0)
                    {
                        first++;
                  
                    }
                          else
                        second=lps[second-1];
                }
                if(second==niddel.size())
                return first-second;
                else
                return -1;


 }
