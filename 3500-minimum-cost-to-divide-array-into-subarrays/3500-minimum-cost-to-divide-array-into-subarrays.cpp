
class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll query(ll x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<ll> P(n + 1, 0), C(n + 1, 0);

        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        deque<Line> hull;

        vector<ll> dp(n + 1, 0);

        // First subarray starts at index 0
        hull.push_back({0, 0});

        for (int r = 1; r <= n; r++) {

            ll x = P[r];

            // Remove lines that are no longer optimal
            while (hull.size() >= 2 &&
                   hull[0].query(x) >= hull[1].query(x)) {
                hull.pop_front();
            }

            // Calculate minimum DP
            dp[r] = P[r] * C[r] + hull.front().query(x);

            // Add a line for the next subarray
            if (r < n) {

                ll m = -C[r];

                ll b = dp[r] + 1LL * k * (C[n] - C[r]);

                Line newLine = {m, b};

                while (hull.size() >= 2 &&
                       bad(hull[hull.size() - 2],
                           hull.back(), newLine)) {
                    hull.pop_back();
                }

                hull.push_back(newLine);
            }
        }

        return dp[n] + 1LL * k * C[n];
    }
};
