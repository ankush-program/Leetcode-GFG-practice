#include <iostream>

char maxOccuringCharInString(char s[], int n){
    n=n-1;          //Excluding '\0'
    char s1[26]={0};
    int a;
    for(int i=0;i<n;i++){
        if(s[i]==' ') continue;
        if(s[i]>='A' && s[i]<='Z') s[i]+='a'-'A';
        a=s[i]-'a';
        s1[a]+=1;
    }
    int max=s1[0];
    for(int i=0;i<n;i++){
        if(max<s1[i]){
            a=i;
            max=s1[i];
        }
    }
    return a+'a';
}
int main(){
    char s[]="HelloOO how are you";

    std::cout<<maxOccuringCharInString(s, sizeof(s)/sizeof(s[0]));
    return 0;
}