#include<iostream>
#include<vector>

void swap(int &a,int &b){
    a=a+b;
    b=a-b;
    a=a-b;
}

// comparing adjacent and setting up the maximum(last) element on position
void b_sort(std::vector<int>&arr){
    int n=static_cast<int>(arr.size());
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]) swap(arr[j],arr[j+1]);
        }
    }
}

int main(){
    std::vector<int>arr={1,2,6,19,15,36,22};
    b_sort(arr);

    for(int i=0;i<arr.size();i++){
        std::cout<<arr[i]<<' ';
    }
    return 0;
}