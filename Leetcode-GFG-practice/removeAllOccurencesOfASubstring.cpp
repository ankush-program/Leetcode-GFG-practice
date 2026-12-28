#include <iostream>
#include <string>
using namespace std;
#define M2

class Solution {
public:
    string removeOccurrences(string s, string part) {
        if (s.empty()) return "";

        #ifdef M1
        int flag, j=0, i=0;
        while(i+part.size()<=s.size()){
            flag=1;
            for(int k=0;k<part.size();k++){
                if(part[k]!=s[i+k]) flag=0;
            }
            if(flag==0){
                i++;
                continue;
            }
            for(int k=i;k+part.size()<s.size();k++){
                s[k]=s[k+part.size()];
            }
            s.resize(s.size()-part.size());

            //Steping back so newly joined characters before index 'i' are re-checked
            i=max(0,i-(int)part.size()+1);
        }
        #endif

        #ifdef M2
        while(s.length()!=0 && s.find(part)<s.length()){
            s.erase(s.find(part),part.length());
        }
        #endif

        return s;
    }
};
int main(){
    string str="xxxxyyyy";
    string substr="xy";

    class Solution s;
    cout<<s.removeOccurrences(str, substr)<< '\n';
    return 0;
}