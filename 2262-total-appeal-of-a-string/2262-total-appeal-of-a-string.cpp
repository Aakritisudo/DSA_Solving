class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        long long ans=0;
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++){
            int r=-1;
            if(mp.find(s[i])!=mp.end()){
                r=mp[s[i]];
            }
            ans+=(long long)(i-r)*(n-i);
            mp[s[i]]=i;
        }
        return ans;
    }
};