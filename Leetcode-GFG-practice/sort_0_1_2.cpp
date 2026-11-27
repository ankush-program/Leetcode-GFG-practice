#include <iostream>
#include <vector>
using namespace std;

class Solution{
    public:
        void swap(int &a,int &b){
            a=a+b;
            b=a-b;
            a=a-b;
        }
        void sort_0_1(vector<int> &arr){
            // M1 - counting
            // M2 - sorting
            // M3 - Two pointer

            // M3 -->
            int left= 0, right= arr.size()-1,mid=1;
            while (mid < right) {
                if(arr[mid]==0){
                    swap(arr[mid],arr[left]);
                    left++;
                }else if(arr[mid]==2){
                    swap(arr[mid],arr[right]);
                    right--;
                }else if(arr[mid]==1) mid++;
            }
        }
};

int main(){
    vector<int> arr={1,2,0,1,0,2,2,1,0};
    Solution s;
    s.sort_0_1(arr);

    for(int i=0; i<arr.size(); i++){
         std::cout<<arr[i]<<' ';
    }
    return 0;
}