class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int x=nums[i];
            if(mp.count(x)){
                ans++;
            }
            mp[x]=i;
        }
        return ans;
    }
};