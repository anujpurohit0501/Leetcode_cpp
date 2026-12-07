class Solution {
public:
    int minimumBuckets(string nums) {
        int a=0,b=0,n=nums.size();
        if(n==1&&nums[0]=='H')return -1;
        if(nums[0]=='H'&&nums[1]=='H'||nums[n-1]=='H'&&nums[n-2]=='H')return -1;
        unordered_set<int>st;
        for(int i=0;i<nums.size();i++){
            if(nums[i]=='H')a++;
            if(i!=0&&i!=n-1){
                if(nums[i-1]=='H'&&nums[i]=='H'&&nums[i+1]=='H')return -1;
                if(!st.count(i-1)&&nums[i-1]=='H'&&nums[i]=='.'&&nums[i+1]=='H'){
                    b++;
                    st.insert(i+1);
                }
            }
        }
        return a-b;
    }
};