#include <iostream>

void swap(int &a,int &b){
    a=a+b;
    b=a-b;
    a=a-b;
}

// Selecting the minimum element element and positioning it correctly
void s_sort(int arr[],int n){
    int minIndex,j;
    for(int i=0;i<n;i++){
        minIndex=i;
        for(j=i+1;j<n;j++){
            if(arr[minIndex]>arr[j]) minIndex=j;
        }
        if(minIndex!=i) swap(arr[i],arr[minIndex]);
    }
}
int main(){
    int arr[]={10,3,5,2,8,4,3};
    int n=sizeof(arr)/sizeof(int);
    s_sort(arr,n);

    for(int i=0;i<n;i++){
        std::cout<<arr[i]<<' ';
    }
    return 0;
}