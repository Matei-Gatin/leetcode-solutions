class Solution {
public:
    int rob(vector<int>& nums) {
        // Space Optimization
        // O(n) time; O(1) space

        int n = nums.size();
        if (n == 1) return nums[0];
        return max(rob_helper(nums, 0, n - 2), rob_helper(nums, 1, n - 1)); 
    }

    int rob_helper(std::vector<int>& nums, int start, int end) {
        if (start == end) return nums[start];
        
        int prev2 {};
        int prev1 {};

        for (int i = start; i <= end; i++) {
            int current = max(
                nums[i] + prev2, prev1
            );

            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};
