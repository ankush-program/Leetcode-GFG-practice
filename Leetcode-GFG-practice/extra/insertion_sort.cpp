#include <iostream>

int main(){
    int arr[]={10,2,5,18,6,2,8,3}, n=sizeof(arr)/sizeof(int);

    for(int i=1;i<n;i++){
        int temp=arr[i];
        int j=i-1;
        for(;j>=0;j--){
            if(arr[j]>temp) arr[j+1] =arr[j];
            else break;
        }
        arr[j+1]=temp;
    }
    for(int i=0;i<n;i++){
        std::cout <<arr[i]<<' ';
    }
    return 0;
}