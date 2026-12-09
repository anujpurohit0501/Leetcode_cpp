class Solution {
public:
vector<int>nums;
int dp[301][301];
int f(int i,int k){
    int n=nums.size();
    if(i>k)return 0;
    
    if(dp[i][k]!=-1)return dp[i][k];
    int a=-1e9;
    for(int j=i;j<=k;j++){
        int l=i-1==-1?1:nums[i-1];
        int r=k+1==n?1:nums[k+1];
        a=max(a,l*nums[j]*r+f(i,j-1)+f(j+1,k));
    }
    return dp[i][k]=a;
}
    int maxCoins(vector<int>& nums) {
        this->nums=nums;
        memset(dp,-1,sizeof(dp));
        return f(0,nums.size()-1);
    }
};