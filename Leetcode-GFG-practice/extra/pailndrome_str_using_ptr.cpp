#include <stdio.h>

int palindrome(char* start, char *end){
    while(start < end){
        if((*start)!=(*end)){
            return 0;
        }
        start++;
        end --;
    }
    return 1;
}

int size(char*c){
    int ch=0;
    while(*c !='\0'){
        c++; ch++;
    }
    return ch;
}

int main(){
    char s[100];

    scanf("%s",s);

    char *start=s, *end=s;
    if(size(s)==0){
        printf("palindrome");
        return 0;
    }else end+=size(s)-1;
    if(palindrome(start, end)) printf("palindrome");
    else printf("Not palindrome");

    return 0;
}
