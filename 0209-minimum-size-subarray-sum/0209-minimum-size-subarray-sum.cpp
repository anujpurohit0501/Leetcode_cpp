class Solution {
public:
    int minSubArrayLen(int t, vector<int>& nums) {
        int n=nums.size();
        vector<int>num(n+1,0);   
        for(int i=0;i<nums.size();i++)num[i+1]=num[i]+nums[i];
        int a=1e9;
        
        for(int i=0;i<num.size();i++){
            int j=lower_bound(num.begin(),num.end(),num[i]+t)-num.begin();
            if(j!=n+1&&num[j]-num[i]>=t)a=min(a,j-i);
        }return a==1e9?0:a;
    }
};