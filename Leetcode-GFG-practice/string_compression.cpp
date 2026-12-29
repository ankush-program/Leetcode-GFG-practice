#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define M2

class Solution{
public:
    int compress(vector<char>& chars){
        #ifdef M1
        int i=0, count;
        while(i<chars.size()){
            count =0;
            int j=i;
            while(j<chars.size() && chars[i]==chars[j]){
                count++;
                j++;
            }
            if(count==1) i++;
            else{
                i++;
                string count2 = to_string(count);
                for(int k=0; k<count2.length();k++){
                    chars[i+k]=count2[k];
                }
                if(i+count2.length() != j)
                    for(int k=0;j+k<chars.size();k++){
                        chars[i+count2.length()+k]=chars[j+k];
                    }
                for(int k=0; k<(j)-(i+count2.length()); k++) chars.pop_back();
                i+=count2.length();
            }
        }
        return chars.size();
        #endif

        #ifdef M2       // O(N)
        int i=0, count, j=0;
        while(j<chars.size()){
            count=1;
            while(j+1<chars.size() && chars[j]==chars[j+1]){
                count++;
                j++;
            }
            chars[i++]=chars[j++];
            if(count>1){
                string count2 = to_string(count);
                for(int k=0;k<count2.length();k++){
                    chars[i++]=count2[k];
                }
            }
        }
        #endif
        return i;
    }
};

int main(){
    vector<char> arr={'a','b','b','b','b','b','b','b','b','b','b','b','b'};
    Solution s;
    cout<< s.compress(arr) << '\n';

    for(int i=0;i<arr.size();i++){
        cout << arr[i]<< ' ';
    }
    cout << '\n';
    return 0;
}