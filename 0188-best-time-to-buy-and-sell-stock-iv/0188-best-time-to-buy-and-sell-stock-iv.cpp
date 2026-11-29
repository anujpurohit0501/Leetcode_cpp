class Solution {
public:
vector<int>nums;
int k;
int dp[1001][2][101];
int f(int i,int j,int k){
    int n=nums.size();
    if(i>=n||k<=0)return 0;
    if(dp[i][j][k]!=-1)return dp[i][j][k];
    //either buy or sell
    int a=0;
    if(j==0){
        a=max(a,-nums[i]+f(i+1,1,k));
        a=max(a,f(i+1,0,k));
    }
    if(j==1){
        a=max(a,nums[i]+f(i+1,0,k-1));
        a=max(a,f(i+1,1,k));
    }
    return dp[i][j][k]=a;
}
    int maxProfit(int k, vector<int>& nums) {
        this->k=k;
        this->nums=nums;
        memset(dp,-1,sizeof(dp));
        return f(0,0,k);
    }
};