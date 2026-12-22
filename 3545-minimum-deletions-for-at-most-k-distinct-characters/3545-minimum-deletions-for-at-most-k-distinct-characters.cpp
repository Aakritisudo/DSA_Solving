class Solution {
public:
    int minDeletion(string s, int k) {
       unordered_map<char,int>mp;
       for(char x:s){
        mp[x]++;
       }
       if(k==mp.size()){
        return 0;
       }
       int ans=0;
       vector<int>freq;
       for(auto[val,fre]:mp){
        freq.push_back(fre);
       }
       sort(freq.begin(),freq.end(),greater<int>());
        int m=freq.size();
        for(int i=k;i<m;i++){
            ans+=freq[i];
        }
        return ans;



    }
};