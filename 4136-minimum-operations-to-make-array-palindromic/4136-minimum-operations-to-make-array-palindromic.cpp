class Solution {
public:
unordered_map<int,int>parent;
int find(int x){
    if(!parent.count(x))return x;
    return parent[x]=find(parent[x]);
}
    int minOperations(vector<int>& nums) {
        int a=0;
        int n=nums.size();
        
        for(int i=0;i<nums.size()/2;i++){
            int one=nums[i],two=nums[n-i-1];
            int po=find(one),pt=find(two);
            if(po==pt)continue;
            a++;
            parent[po]=pt;
        }
        return a;
    }
};