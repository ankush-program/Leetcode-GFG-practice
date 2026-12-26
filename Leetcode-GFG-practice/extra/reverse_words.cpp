#include <iostream>
#include <string>
using namespace std;

void rev_words(char *s, int n){
    int j=0,k=0;
    char temp;
    while(s[k]!='\0'){
        if(s[k]==' '){
            k++;
            j=k;
        }
        else if((s[j]!=' ')&&(s[j]!='\0')) j++;
        else{
            int m=j-1;
            for(int l=k;l<m;l++, m--){
                temp=s[l];
                s[l]=s[m];
                s[m]=temp;
            }
            k=j;
        }
    }
}

int main(){
    char s[]="Hi how  are You";
    int n=sizeof(s)/sizeof(s[0]);
    rev_words(s, n);
    
    for(int i=0;i<n;i++){
        cout<<s[i];
    }
    cout<<'\n';
    return 0;
}
