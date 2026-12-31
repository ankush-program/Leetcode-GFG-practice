class Solution {
public:
    string reverseWords(string s) {
        int i=0;
        while(i<s.length()){
            if(s[0]==' '){
                for(int j=0;j+1<s.length();j++){
                    s[j]=s[j+1];
                }
                s.pop_back();
            }
            else if(i+1==s.length() &&s[i]==' ' ) {s.pop_back();i--;}
            else if(i!=0 && s[i]==' ' && s[i-1]==' '){
                for(int j=i;j+1<s.length();j++){
                    s[j]=s[j+1];
                }
                s.pop_back();
            }
            else if(s[i]==' ')i++;
            else if(s[i]!=' '){
                int j, k=i, l;
                for(j=i;j<s.length();j++){
                    if(s[j]==' ') break;
                }
                l=j;
                j--;
                char temp;
                while(k<j){
                    temp=s[k];
                    s[k]=s[j];
                    s[j]=temp;
                    k++; j--;
                }
                i=l;
            }
        }
        i=0;
        int j=(int)(s.length())-1;
        char temp;
        while(i<j){
            temp=s[i];
            s[i]=s[j];
            s[j]=temp;
            i++; j--;
        }
        return s;
    }
};
