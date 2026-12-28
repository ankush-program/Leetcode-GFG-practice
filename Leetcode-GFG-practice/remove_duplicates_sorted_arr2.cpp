#include<iostream>
#include <vector>
using namespace std;

class Solution{
public:
    int removeDuplicates(vector<int>&nums){
        int i=0, j=1;
        while(j < (static_cast<int>(nums.size())-1)){
            if((nums[i]==nums[j])){
                if(nums[i]==nums[j+1]){
                    for(int l=j+1;l<nums.size()-1;l++){
                        nums[l]=nums[l+1];
                    }
                    nums.pop_back();
                }else{
                    i+=2;
                    j+=2;
                }
            }else{
                i++; j++;
            }
        }
        return nums.size();
    }
};

int main(){
    vector<int>arr={1,1,1,2,2,2,2,3,4,4,4};
    Solution s;
    int k=s.removeDuplicates(arr);
    cout<<k<<'\n';

    for(int i=0;i<k;i++){
        cout<< arr[i]<<' ';
    }
    cout<<'\n';
    return 0;
}