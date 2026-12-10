#include <iostream>
#include <vector>
#include <algorithm>
#include <cassert>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currentSum = nums[0];
        int maxSum = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            currentSum = max(nums[i], currentSum + nums[i]);
            maxSum = max(maxSum, currentSum);
        }
        return maxSum;
    }
};

int main() {
    Solution sol;
    // Test 1: Typical mixed array
    vector<int> nums1 = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    assert(sol.maxSubArray(nums1) == 6);

    // Test 2: Edge case (all negative numbers)
    vector<int> nums2 = {-5, -2, -9};
    assert(sol.maxSubArray(nums2) == -2);

    cout << "05-maximum-subarray passed all tests!" << endl;
    return 0;
}