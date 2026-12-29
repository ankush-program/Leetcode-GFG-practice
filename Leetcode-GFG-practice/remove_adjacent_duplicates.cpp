#include<iostream>
#include <vector>
using namespace std;

class Solution{
public:
    void removeAdjacentDuplicates(vector<int>&nums){
        for(int i=0;i+1<nums.size();){
            if(nums[i]==nums[i+1]){
                for(int j=i;j+2<nums.size();j++){
                    nums[j]=nums[j+2];
                }
                nums.pop_back();
                nums.pop_back();
                if(i>0) i--;    //checking the new combination formed after removal
            }else i++;
        }
    }
};

int main(){
    vector<int>arr={1,2,3,3,2,4};
    Solution s;
    s.removeAdjacentDuplicates(arr);

    for(int i=0;i<arr.size();i++){
        cout<< arr[i]<<' ';
    }
    cout<<'\n';
    return 0;
}