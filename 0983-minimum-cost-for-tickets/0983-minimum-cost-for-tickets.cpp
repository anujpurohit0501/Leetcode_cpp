class Solution {
public:
vector<int>nums,c;
int dp[1001][400];
int f(int i,int j){
    int n=nums.size();
    if(i>=n)return 0;
    if(dp[i][j]!=-1)return dp[i][j];
    int a=1e9;
    if(j>=nums[i])a=min(a,f(i+1,j));
    for(int k=0;k<c.size();k++){
        if(k==0)a=min(a,c[k]+f(i+1,nums[i]));
        if(k==1)a=min(a,c[k]+f(i+1,nums[i]+6));
        if(k==2)a=min(a,c[k]+f(i+1,nums[i]+29));
    }
    return dp[i][j]=a;
}
    int mincostTickets(vector<int>& nums, vector<int>& c) {
        this->nums=nums;this->c=c;
        memset(dp,-1,sizeof(dp));
        return f(0,0);
    }
};