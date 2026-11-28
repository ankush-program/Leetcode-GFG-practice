#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int pivotIndex(vector<int> &nums){
        int start = 0, end = nums.size() - 1;
        while (start < end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] > nums[end]) start = mid + 1;
            else end = mid;
        }
        return start;
    }
    int binarysearch(vector<int>& nums, int start, int end, int target){
        int mid;
        while(start<=end){
            mid= start+(end-start)/2;
            if(nums[mid]==target) return mid;
            if(target>nums[mid]) start=mid+1;
            else if(target<nums[mid]) end=mid-1;
        }
        return -1;
    }
    int search(vector<int>& nums, int target){
        int pivot_Index= pivotIndex(nums);
        
        if(pivot_Index==0) return binarysearch(nums, pivot_Index, nums.size()-1, target);
        else if(target<nums[0]) return binarysearch(nums, pivot_Index, nums.size()-1, target);
        else return binarysearch(nums, 0, pivot_Index-1, target);
    }
};

int main(){
    int n;
    cin>>n;

    vector<int> nums(n);
    int target;

    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<"Target: ";
    cin>>target;

    Solution s;
    cout << s.search(nums, target);
    return 0;
}