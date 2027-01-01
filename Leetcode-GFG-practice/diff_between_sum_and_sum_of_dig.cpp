#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum=0, dig_sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            while(nums[i]!=0){
                dig_sum+= (nums[i])%10;
                nums[i]/=10;
            }
        }
        if(sum> dig_sum) return sum-dig_sum;
        else return dig_sum-sum;
    }
};
