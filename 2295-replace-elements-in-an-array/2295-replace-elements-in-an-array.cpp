class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto &i:o){
            if(mp.find(i[0])!=mp.end()&&mp.find(i[1])==mp.end()){
                mp[i[1]]=mp[i[0]];
                mp.erase(i[0]);
            }
        }int n=nums.size();
        vector<int>a(n);
        for(auto &i:mp){
           a[i.second]=i.first;
        }return a;
    }
};