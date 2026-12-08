class Solution {
public:
using ll=long long;
    int minimumAverageDifference(vector<int>& nums) {
        if(nums.size()==1)return 0;
        ll a=accumulate(nums.begin(),nums.end(),0LL);
        ll b=0;
        ll y=1e9;
        int k=0;
        int ans=-1,n=nums.size();
        for(int i:nums){
            b+=i;
            a-=i;
            if(k+1!=n&&y>abs(b/(k+1)-a/(n-(k+1)))){
                ans=k;
                y=abs(b/(k+1)-a/(n-(k+1)));}
            k++;
        }
        if(y>=int(b/k+1))return n-1;
        return ans;
    }
};