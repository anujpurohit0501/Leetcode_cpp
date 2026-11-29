class Solution {
public:
using ll=long long;
ll mod=1e9+7;
ll powe(ll a,ll b){
    if(b==0)return 1;
    ll h=powe((a*a)%mod,b/2);
    if(b%2==0)return h;
    return h*a%mod;
}
    int countValidStrings(int n, int k) {
        ll a=powe(26,k);
        ll b=powe(25,n-k);
        return (a*b)%mod;
    }
};