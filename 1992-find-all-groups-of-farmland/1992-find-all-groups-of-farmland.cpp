class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& a) {
        int n = a.size(), m = a[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(a[i][j]==1){
                    int sr=i,sc=j;
                    int er=i,ec=j;
                    while(ec<m&&a[sr][ec]==1) ec++;
                    while(er<n&&a[er][sc]==1) er++;
                    ans.push_back({sr,sc,er-1,ec-1});
                    for(int x = sr; x < er; x++) {
                        for(int y = sc; y < ec; y++) {
                            a[x][y] = 0;
                        }
                    }
                }
            }
        }
        return ans;
    }
};