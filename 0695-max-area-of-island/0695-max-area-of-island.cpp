class Solution {
public:
vector<pair<int,int>>p{{0,1},{0,-1},{1,0},{-1,0}};
vector<vector<int>>grid;
int f(int i,int j){
    int n=grid.size(),m=grid[0].size();
    if(i<0||i>=n||j<0||j>=m||grid[i][j]==0)return 0;
    int c=1;
    grid[i][j]=0;
    for(auto &k:p){
        int ii=i+k.first,jj=j+k.second;
        c+=f(ii,jj);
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