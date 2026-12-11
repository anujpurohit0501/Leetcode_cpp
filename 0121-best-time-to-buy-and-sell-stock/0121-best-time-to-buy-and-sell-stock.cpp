class Solution {
public:
vector<int>nums;
int dp[100001][4];
int f(int i,int j){
    int n=nums.size();
    if(i>=n)return 0;
    if(dp[i][j]!=-1)return dp[i][j];
    int a=0;
    if(j==0){
        a=max(a,-nums[i]+f(i+1,1));
        a=max(a,f(i+1,0));
    }else if(j==1) {
        a=max(a,nums[i]+f(i+1,2));
        a=max(a,f(i+1,1));
    }
    return dp[i][j]=a;
}
    int maxProfit(vector<int>& nums) {
        this->nums=nums;
        memset(dp,-1,sizeof(dp));
        return f(0,0);
    }
};