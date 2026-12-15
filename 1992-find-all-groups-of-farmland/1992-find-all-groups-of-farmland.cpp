class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size(), n = land[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] && (i == 0 || land[i - 1][j] == 0) && (j == 0 || land[i][j - 1] == 0)){
                    int k=i, l=j;
                    while(k<m && land[k][j]) k++;
                    while(l<n && land[i][l]) l++;
                    ans.push_back({i,j,k-1,l-1});
                    j=l-1;
                }
            }
        }
        return ans;
    }
};