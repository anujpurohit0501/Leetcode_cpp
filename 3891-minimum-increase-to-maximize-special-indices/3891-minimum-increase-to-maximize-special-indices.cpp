class Solution {
public:
using ll=long long;
ll dp[100000][2];
vector<int>nums;
ll f(ll i,ll j){
    int n=nums.size();
   if(i>n-2)return 0;
    if(dp[i][j]!=-1)return dp[i][j];
    ll a=LLONG_MAX;
    ll c=max(nums[i-1],nums[i+1])+1LL-nums[i];
    a=min(a,max(0LL,c)+f(i+2,j));
    if(j==1){
        a=min(a,f(i+1,0));
    }
    
    return dp[i][j]=a;
} 
    long long minIncrease(vector<int>& nums) {
        this->nums=nums;
        memset(dp,-1,sizeof(dp));
        int n=nums.size();
        if(n%2==1)return f(1,0);
        ll x=f(1,1);
        ll y=f(2,0);
        return min(x,y);

    }
};