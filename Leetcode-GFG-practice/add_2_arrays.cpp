#include <iostream>
#include<vector>
using namespace std;

void reverse(vector<int>&arr){
    int i=0, n=arr.size(), temp;
    while(i<n-i-1){
        arr[i]=arr[i]+arr[n-i-1];
        arr[n-i-1]=arr[i]-arr[n-i-1];
        arr[i]=arr[i]-arr[n-i-1];
        i++;       
    }
}

int main(){
    vector<int>arr1={9,99,9,16,1,6}, arr2={4,2,9,7}, sum;
    int n1=arr1.size(), n2=arr2.size(), x, carry=0;

    int i=n1-1, j=n2-1;
    while((i>=0)&&(j>=0)){
        x=carry+arr1[i--]+arr2[j--];
        sum.push_back(x%10);
        carry=x/10;
    }
    while(i>=0){
        x=carry+arr1[i--];
        sum.push_back(x%10);
        carry=x/10;
    }
    while(j>=0){
        x=carry+arr2[j--];
        sum.push_back(x%10);
        carry=x/10;
    }
    
    while(carry!=0){
        sum.push_back(carry%10);
        carry/=10;
    }

    reverse(sum);
    for(int i=0;i<sum.size();i++){
        std::cout<<sum[i]<<' ';
    }
    return 0;
}