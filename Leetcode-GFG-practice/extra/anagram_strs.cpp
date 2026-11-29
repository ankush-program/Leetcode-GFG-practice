#include <stdio.h>
#include <string.h>

int main(){
    char s1[100], s2[100];
    scanf("%s %s",s1,s2);

    if(strlen(s1)!=strlen(s2)){
        printf("No");
        return 0;
    }

    int flag=0, n=strlen(s1);
    for(int i=0; i<n; i++){
        flag=0;
        for(int j=0;j<n;j++){
            if(s1[i]==s2[j]){
                flag=1;
                s2[j]=' ';
                break;
            }
        }
        if(flag!=1){
            printf("No");
            return 0;
        }
    }
    printf("Yes");
    return 0;
}