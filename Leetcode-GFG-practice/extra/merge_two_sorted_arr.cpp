#include<iostream>

int main(){
    int arr1[]={1,6,9,10,12,13,17}, arr2[]={2,3,7,11,15};

    int n1=static_cast<int>(sizeof(arr1)/sizeof(arr1[0])), n2=static_cast<int>(sizeof(arr2)/sizeof(arr1[0]));
    int n= n1+n2, arr3[12];

    int i=0, j=0, k=0;
    while((i<n1)&&(j<n2)){
        if(arr1[i]<arr2[j]) arr3[k++]=arr1[i++];
        else arr3[k++]=arr2[j++];
    }

    while(i<n1) arr3[k++]=arr1[i++];
    while(j<n2) arr3[k++]=arr1[j++];

    for(int i=0;i<n;i++){
        std::cout<<arr3[i]<<' ';
    }
    return 0;
}