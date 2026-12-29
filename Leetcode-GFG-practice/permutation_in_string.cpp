#include <iostream>
#include<string>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) return 0;

        int count1[26]={0}, count2[26]={0}, flag;
        int winLength =s1.length();      //window of length s1.length()
        for(int i=0;i<winLength;i++){
            count1[s1[i]-'a']++;
            count2[s2[i]-'a']++;
        }
        for(int i=0;i+winLength<s2.length()+1;i++){
            if(i!=0){
                count2[s2[i-1]-'a']--;
                count2[s2[i+winLength-1]-'a']++;
            }            
            flag=1;
            for(int j=0;j<26;j++){
                if(count1[j]!=count2[j]){
                    flag=0; break;
                }
            }
            if(flag==1) return 1;
        }
        return 0;
    }
};

int main(){
    Solution s;
    cout << boolalpha << s.checkInclusion("hello","ooolleoooleh") << '\n';
    return 0;
}