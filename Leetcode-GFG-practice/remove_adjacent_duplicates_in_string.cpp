#include<iostream>
#include <vector>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s) {
        int i=0;
        while(i+1 < s.size()){
            if(s[i]==s[i+1]){
                s.erase(i,2);
                if(i>0) i--;
            }else i++;
        }
        return s;
    }
};

int main(){
    string str="abbacddcs";
    Solution s;
    cout << s.removeDuplicates(str)<< '\n';
    return 0;
}