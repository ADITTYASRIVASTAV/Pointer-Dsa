#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    string s="";
    vector<int>lps(s.size(),0);
    int pref=0;
    int suf=1;
    while(suf<s.size()){
        if(s[pref]==s[suf]){
            lps[suf]=pref+1;
            pref++;
            suf++;
        }
        else
        {
            if(pref==0)
            {
                lps[suf]=0;
                suf++;
            }
            else
            pref=lps[pref-1];
        }
    }

     return lps[s.size()-1];
}