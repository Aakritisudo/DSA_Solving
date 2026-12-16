class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
       vector<int>prefix(n,0); 
       vector<int>suffix(n,0); 
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                prefix[i]=1;
                if(i>0){
                    prefix[i]+=prefix[i-1];
                }
            }
        }
       for(int i=n-1;i>=0;i--){
        if(nums[i]==1){
            suffix[i]=1;
            if(i<n-1){
                suffix[i]+=suffix[i+1];
            }
        }
       }
       int ans=0;
       for(int i=0;i<n;i++){
        int a=0;
        int b=0;
        if(i>0){
            a=prefix[i-1];
        }
        if(i<n-1){
            b=suffix[i+1];
        }
            ans=max(ans,a+b);
       }
        
       return ans;
    }
};