
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark the range covered by existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Calculate prefix sum and count dark positions
        int sum = 0;
        int cnt = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];

            if (sum == 0) {
                cnt++;
            }
            else {
                ans += (cnt + 2) / 3;
                cnt = 0;
            }
        }

        // Handle remaining dark positions
        ans += (cnt + 2) / 3;

        return ans;
    }
};
