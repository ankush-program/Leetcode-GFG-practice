/*
This problem finds the pivot element,ie., minimum element in a rotated sorted array using O(log n)
*/
#include <iostream>
#include <vector>
#define M3

int main(){
    int n;
    std::cin>>n;

    std::vector<int> arr(n);
    // = {16,17,19,22,1,3,4,8,10,14};    //Rotated sorted array

    for(int i=0;i<n;i++){
        std::cin>>arr[i];
    }
    // M1 - Liner
    // M2/M3 - Binary

    #ifdef M2       //only for rotated sorted array
    int start=0, end=n-1, mid, ans;
    while(start<end){
        mid = start + (end-start)/2;
        if(arr[0]<=arr[mid]){
            start=mid+1;
        }
        else if(arr[0]>arr[mid]){
            end=mid;
        }
    }
    ans=arr[start];
    #endif

    #ifdef M3       //work for both sorted and rotated sorted array
    int start=0, end=n-1, mid, ans;
    while(start<end){
        mid = start +(end-start)/2;
        if(arr[mid]>arr[end]) start=mid+1;
        else if(arr[mid]<=arr[end]) end=mid;
    }
    ans=arr[start];
    #endif

    std::cout << ans;
    return 0;
}