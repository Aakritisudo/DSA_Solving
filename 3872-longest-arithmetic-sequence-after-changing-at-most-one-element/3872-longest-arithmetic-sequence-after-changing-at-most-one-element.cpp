
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Initialize every pair with length 2
        for(int i = 1; i < n; i++) {
            left[i] = 2;
        }

        for(int i = 0; i < n-1; i++) {
            right[i] = 2;
        }

        // Longest arithmetic subarray ending at i
        for(int i = 2; i < n; i++) {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) {
                left[i] = left[i-1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for(int i = n-3; i >= 0; i--) {
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        int ans = 1;

        // Without modification
        for(int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
        }

        // Modify first or last element
        ans = max(ans, right[1] + 1);
        ans = max(ans, left[n-2] + 1);

        // Modify middle element
        for(int i = 1; i < n-1; i++) {

            int a = left[i-1];
            int b = right[i+1];

            // Extend only one side
            ans = max(ans, max(a+1, b+1));

            int diff = nums[i+1] - nums[i-1];

            if(diff % 2 != 0) {
                continue;
            }

            int d = diff / 2;

            // Choose compatible portions
            int x = a;
            int y = b;

            if(x >= 2 && nums[i-1] - nums[i-2] != d) {
                x = 1;
            }

            if(y >= 2 && nums[i+2] - nums[i+1] != d) {
                y = 1;
            }

            // Merge both sides
            ans = max(ans, x+y+1);
        }

        return ans;
    }
};
