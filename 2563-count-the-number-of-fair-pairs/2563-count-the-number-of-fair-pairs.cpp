class Solution {
public:
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(),nums.end());
        long long a=0,n=nums.size();
        for(int i=0;i<n;i++){
            int x=lower-nums[i];
            int y=upper-nums[i];
            auto l=lower_bound(nums.begin()+i+1,nums.end(),x)-nums.begin();
            auto u=upper_bound(nums.begin()+i+1,nums.end(),y)-nums.begin();
            a+=u-l;
        }
        return a;
    }
};