#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        vector<vector<int>> res;

        int count=0, flag;
        for(int i=0;i<nums.size();i++){
            flag=1;
            for(int j=0;j<res.size();j++){
                if(res[j][0]==nums[i]){ flag=0; break;}
            }
            if(flag==0) continue;
            else if(flag==1){
                count=0;
                for(int j=0;j<nums.size();j++){
                    if(nums[i]==nums[j]) count++;
                    if(count>(nums.size()/2)) return nums[i];
                }
                res.push_back({nums[i],count});
            }
        }

        int majIndex=0;
        for(int i=0;i<res.size();i++){
            if(res[majIndex][1]<res[i][1]) majIndex=i;
        }
        return res[majIndex][0];
    }
};

int main(){
    vector<int>arr={2,1,1,2,2,2,4,8,2,4};
    Solution s;
    cout<< s.majorityElement(arr) <<'\n';
    return 0;
}