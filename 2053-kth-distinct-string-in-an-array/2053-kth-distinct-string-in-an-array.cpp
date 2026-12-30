class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>mp;
        for(string x:arr){
            mp[x]++;
        }
        string ans="";
        int count=0;
        for(auto x:arr){
            if(mp[x]==1){
                count++;
            }
            if(count==k){
                ans=x;
               return ans;
            }
        }
        return "";
    }
};