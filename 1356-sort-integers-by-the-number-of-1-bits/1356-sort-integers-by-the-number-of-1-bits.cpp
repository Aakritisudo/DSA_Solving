class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {
        unordered_map<int,vector<int>> mp;
         for(int val:arr){
            int c=0;
            int x=val;
            while(x!=0){
                if((x&1)==1){
                    c++;
                }
                x=x>>1;
            }
            mp[c].push_back(val);
        }
        vector<int>pos;
        for(auto &[val,vec]:mp){
            pos.push_back(val);
            sort(vec.begin(),vec.end());
        }
        sort(pos.begin(),pos.end());
        vector<int> ans;
        for(auto x:pos){
            for(auto y :mp[x]){
                ans.push_back(y);
            }
        }
        return ans;

    }
};