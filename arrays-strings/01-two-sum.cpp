#include <iostream>
#include <vector>
#include <unordered_map>
#include <cassert>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (seen.count(complement)) {
                return {seen[complement], i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;
    // Test 1: Typical case
    vector<int> nums1 = {2, 7, 11, 15};
    assert((sol.twoSum(nums1, 9) == vector<int>{0, 1}));

    // Test 2: Edge case (duplicate values)
    vector<int> nums2 = {3, 3};
    assert((sol.twoSum(nums2, 6) == vector<int>{0, 1}));

    cout << "01-two-sum passed all tests!" << endl;
    return 0;
}