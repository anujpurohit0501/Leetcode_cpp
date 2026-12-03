class Solution {
public:
vector<int>parent,size;
int find(int x){
    if(x==parent[x])return x;
    return parent[x]=find(parent[x]);
}void unionn(int u,int v){
    int pu=find(u),pv=find(v);
    if(pv==pu)return ;
    if(size[pu]<size[pv])swap(pv,pu);
    parent[pv]=parent[u];
    size[pu]+=size[pv];
}
    int makeConnected(int n, vector<vector<int>>& nums) {
        if(nums.size()+1<n)return -1;
        parent.resize(n);size.resize(n);
        for(int i=0;i<n;i++)parent[i]=i;
        int a=0;
        for(auto &i:nums){
            int one=find(i[0]),two=find(i[1]);
            if(one==two)a++;
            else {
                unionn(one,two);
            }
        }
        
        int b=0;
        for(int i=0;i<parent.size();i++){
            if(find(i)==i)b++;
        }return b-1;
        
    }
};