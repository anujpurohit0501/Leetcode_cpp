class Solution {
public:
using ll=long long;
ll a,c,b,n;
bool f(ll x){
    ll aa=x/a,bb=x/b,cc=x/c;
    ll la=x/lcm(a,b),lb=x/lcm(b,c),lc=x/lcm(c,a);
    ll ab=lcm(a,b);ll abc=x/lcm(ab,c);
    ll final=aa+bb+cc-la-lb-lc+abc;
    return final>=n;

}
    int nthUglyNumber(int n, int a, int b, int c) {
        ll l=1,r=1e18;
        this->a=a;this->b=b;this->c=c;this->n=n;
        while(l<=r){
            ll mid=l+(r-l)/2;
            if(f(mid))r=mid-1;
            else l=mid+1;
        }return l;
    }
};