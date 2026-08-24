#include <vector>
#include <algorithm>

class Solution {
public:
    int maxSubArray(std::vector<int>& nums) {
        // Initialize tracking variables with the first element
        int max_sum = nums[0];
        int current_sum = nums[0];
        
        for (size_t i = 1; i < nums.size(); ++i) {
            // Decide whether to add to the current subarray or start fresh
            current_sum = std::max(nums[i], current_sum + nums[i]);
            // Track the maximum sum found across all iterations
            max_sum = std::max(max_sum, current_sum);
        }
        
        return max_sum;
    }
};