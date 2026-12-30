#include<iostream>
#include<vector>
using namespace std;
#define M3

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        if (nums.size() == 0)
            return;
        int nn=(int)nums.size();

        #ifdef M1
        k=k%(nn);
        if(k==0) return;
        int temp;
        for(int i=0;i<k;i++){
            temp=nums[(int) (nums.size())-1];
            for(int j=(int)(nums.size())-1;j>0;j--){
                nums[j]=nums[j-1];
            }
            nums[0]=temp;
        }
        #endif
      
        #ifdef M2
        vector<int> n(nn);
        for (int i = 0; i <nn; i++) {
            n[(i + k) % nn] = nums[i];
        }
        for (int i = 0; i <nn; i++) {
            nums[i] = n[i];
        }
        #endif

        #ifdef M3
        k=k%(nn);
        int temp;
        for(int i=0;i<nn-i-1;i++){
            temp=nums[nn-i-1];
            nums[nn-i-1]=nums[i];
            nums[i]=temp;
        }
        for(int i=0;i<k-i-1;i++){
            temp=nums[k-i-1];
            nums[k-i-1]=nums[i];
            nums[i]=temp;
        }
        for(int i=0;i<nn-i-1-k;i++){
            temp=nums[nn-i-1];
            nums[nn-i-1]=nums[i+k];
            nums[i+k]=temp;
        }
        #endif
    }
};

int main(){
    vector<int> arr={1,2,3,4,5,6,7};
    Solution s;
    s.rotate(arr,3);

    for(int i=0;i<arr.size();i++){
        cout<< arr[i]<<' ';
    }
    cout<<'\n';
    return 0;
}
