#include <iostream>
#include <vector>
using namespace std;
#define M2

class Solution {
public:
    int removeElement(vector<int>& nums, int val){
        #ifdef M1   //order of final preserves
        int k=nums.size();
        for(int i=0;i<k;){
            if(nums[i]==val){
                for(int j=i;j<k-1;j++){
                    nums[j]=nums[j+1];
                }
                nums.pop_back();
            }else i++;
        }
        return nums.size();
        #endif

        #ifdef M2   //order of final array doesn't matter
        int temp;
        for(int i=0;i<nums.size();){
            if(nums[i]==val){
                temp=nums[i];
                nums[i]=nums[nums.size()-1];
                nums[nums.size()-1]=temp;
                nums.pop_back();
            }else i++;
        }
        return nums.size();
        #endif
    }
};

int main(){
    vector<int> arr={3,2,2,3};
    Solution s;
    cout<<s.removeElement(arr, 2)<<'\n';

    for(int i=0;i<arr.size();i++){
	cout<<arr[i]<<' ';
    }
    cout<<'\n';
    
    return 0;
}
