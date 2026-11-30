#include<iostream>
#include<string>
using namespace std; 

class Solution {
public:
    int strStr(string haystack, string needle) {
        if(needle.size()==0) return 0;
        if(needle.size()>haystack.size()) return -1;
        for(int i=0;i<haystack.size();i++){
            int j=0, flag=0;
            if(needle[j]==haystack[i]){
                flag=1;
                for(int k=i, j=0;j<needle.size();j++,k++){
                    if(needle[j]!=haystack[k]){
                        flag=0; break;
                    }
                }
                if(flag==1) return i;
            }
        }
        return -1;
    }
};

int main(){
    Solution s;
    cout<<s.strStr("Leetcode","Leeto");
    return 0;
}