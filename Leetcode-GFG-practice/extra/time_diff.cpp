#include <stdio.h>

struct Time{
    int hours;
    int minutes;
    int seconds;
};

struct Time abs_diff(struct Time t1, struct Time t2){
    long long sec1= (long long)(t1.hours)*3600 +(long long)(t1.minutes)*60+t1.seconds;
    long long sec2= (long long)(t2.hours)*3600+(long long)(t2.minutes)*60+t2.seconds;
    long long s_diff= sec1-sec2;
    if(s_diff<0) s_diff=-s_diff;
    
    struct Time diff;
    diff.hours = s_diff/3600;
    diff.minutes = s_diff/60 -(long long)(diff.hours)*60;
    diff.seconds= s_diff- (long long)(diff.hours)*3600 - (long long)(diff.minutes)*60;
    return diff;
}
int main(){
    struct Time t[2];

    for(int i=0;i<2;i++){
        scanf("%d %d %d",&t[i].hours,&t[i].minutes,&t[i].seconds);
    }
    
    struct Time diff = abs_diff(t[0],t[1]);
    printf("%d %d %d",diff.hours,diff.minutes,diff.seconds);
    return 0;
}