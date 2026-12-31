#include <iostream>

class Solution {
public:
    int sum(int num1, int num2) {
        return num1 +num2;
    }
};

int main(){
    Solution s;
    std::cout<< s.sum(3,2);
    return 0;
}
