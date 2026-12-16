class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        vector<long long>prefix(n,1);
        vector<long long>suffix(n,1);
        for(int i=1;i<n;i++){
            if(nums[i]>nums[i-1]){
                prefix[i]=prefix[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                suffix[i]=suffix[i+1]+1;
            }
        }
        long long ans=1;
        for(int i=0;i<n;i++){
           ans=max(ans,max(prefix[i],suffix[i]));
        }
        return ans;

    }
};