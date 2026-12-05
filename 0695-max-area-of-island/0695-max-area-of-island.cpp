class Solution {
public:
vector<pair<int,int>>p{{0,1},{0,-1},{1,0},{-1,0}};
vector<vector<int>>grid;
int f(int i,int j){
    int n=grid.size(),m=grid[0].size();
    int c=1;
    grid[i][j]=0;
    for(auto &k:p){
        int ii=i+k.first,jj=j+k.second;
        if(ii>=0&&ii<=n-1&&jj>=0&&jj<=m-1&&grid[ii][jj]==1)c+=f(ii,jj);
    }
    return c;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        this->grid=grid;
        int a=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    a=max(a,f(i,j));

                }    
            }
        }return a;
    }
};