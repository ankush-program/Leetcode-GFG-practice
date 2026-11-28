#include <iostream>
#define M2      //M1 or M2

double precision(double &ans, int &n, int &pr){
    double factor=1;
    for(int i=1;i<=pr;i++){
        factor/=10;
        for(double j=ans; j*j<n; j+=factor){
            ans=j;
        }
    }
    return ans;
}
double sq_root(int n,int pr){
    double ans=0;

    #ifdef M1
    for(int i=1; i*i<=n; i++){
        ans=i;
    }
    #endif

    #ifdef M2
    int start=0, end=n;
    long long mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(mid*mid==n) return mid;
        else if(mid*mid<n){
            ans=mid;
            start=mid+1;
        }
        else if(mid*mid>n){
            end=mid-1;
        }
    }
    #endif
    
    precision(ans,n,pr);
    return ans;
}

int main(){
    int num;
    std::cin>>num;

    std::cout << "precision: ";
    int pr;
    std::cin>>pr;

    std::cout << "Sqrt: "<< sq_root(num,pr);
    return 0;
}