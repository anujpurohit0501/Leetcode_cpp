class Solution {
public:
vector<vector<int>>nums;
int time;
int dp[101][101];
int f(int i,int j){
    int n=nums.size();
    if(j>=time)return 0;
    if(i>=n)return 1e9;
    if(dp[i][j]!=-1)return dp[i][j];
    //take or not_Take
    int a=1e9;
    a=min(a,f(i+1,j));
    if(nums[i][0]<=j)a=min(a,1+f(i+1,max(j,nums[i][1])));
    return dp[i][j]=a;
}
    int videoStitching(vector<vector<int>>& nums, int time) {
        sort(nums.begin(),nums.end());
        this->nums=nums;
        this->time=time;
        memset(dp,-1,sizeof(dp));
        int x= f(0,0);

        if(x==1e9)return -1;
        return x;
    }
};