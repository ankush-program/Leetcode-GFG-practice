#include <stdio.h>

struct Fraction{
    int num;
    int den;
};

int gcd(int a,int b){
    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
    if(a<0) a=-a;
    return a;
}

// GCD using recursion
// int gcd(int a, int b){
//     if(b!=0) return gcd(b,a%b);
//     else return a;
// }

int main(){
    struct Fraction f[2], res;
    for(int i=0;i<2;i++){
        scanf("%d %d",&f[i].num,&f[i].den);
    }
    
    res.num=f[0].num*f[1].den + f[0].den*f[1].num;
    res.den= f[0].den*f[1].den;
    
    int g= gcd(res.num,res.den);
    if(g!=0){
        res.num/=g;
        res.den/=g;
    }
    printf("%d/%d",res.num,res.den);
    return 0;
}