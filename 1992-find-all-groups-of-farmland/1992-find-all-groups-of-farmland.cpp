class Solution {
public:
    bool isValid(int nr, int nc, int m, int n){
        return nr>=0 && nc>=0 && nr<m && nc<n;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size(), n = land[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        vector<vector<int>> dir = {{1,0},{-1,0},{0,1},{0,-1}};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] && !vis[i][j]){
                    queue<pair<int,int>> q;
                    int br=i, bc=j;
                    q.push({i,j});
                    vis[i][j] = true;
                    while(!q.empty()){
                        int r = q.front().first, c = q.front().second;
                        q.pop();
                        for(int d=0;d<4;d++){
                            int nr = r+dir[d][0], nc = c+dir[d][1];
                            if(isValid(nr,nc,m,n) && land[nr][nc] && !vis[nr][nc]){
                                if(nr>=br){
                                    br = max(br,nr);
                                    bc = max(bc,nc);
                                }
                                q.push({nr,nc});
                                vis[nr][nc] = true;
                            }
                        }
                    }
                    ans.push_back({i,j,br,bc});
                }
            }
        }
        return ans;
    }
};