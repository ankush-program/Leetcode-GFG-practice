#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()==1) return 1;
        int i=0, j=0;
        while(j<nums.size()){
            if(nums[i]==nums[j]) j++;
            else nums[++i]=nums[j++];
        }
        i++;
        return i;
    }
};

int main(){
    vector<int> arr={1,2,3};
    Solution s;
    cout<<s.removeDuplicates(arr)<<'\n';

    for(int i=0;i<arr.size();i++){
	cout<<arr[i]<<' ';
    }
    cout<<'\n';
    
    return 0;
}
