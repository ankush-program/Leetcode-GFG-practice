#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& nums1){
    int n=nums1.size();
    int i=0, j=0;
    while(i<n){
        if(nums1[i]!=0) nums1[j++]=nums1[i++];
        else i++;
    }
    while(j<n) nums1[j++]=0;
}

int main(){
    vector<int> arr1={0,0,3,0,0,0,7,0,8,0,1};
    merge(arr1);

    for(int i=0;i<arr1.size();i++){
        std::cout<<arr1[i]<<' ';
    }
    return 0;
}