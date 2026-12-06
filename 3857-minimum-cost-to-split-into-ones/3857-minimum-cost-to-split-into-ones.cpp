class Solution {
public:
using ll=long long;
ll dp[501];
int n;
ll f(ll i){
    if(i==1)return 0;
    if(dp[i]!=-1)return dp[i];
    ll a=1e16;
    for(int j=1;j<i;j++){
        a=min(a,1LL*j*i-j+f(j)+f(i-j));
    }
    return dp[i]=a;
}
    int minCost(int n) {
        this->n=n;
        memset(dp,-1,sizeof(dp));
        return f(n);
    }
};