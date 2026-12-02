class Solution {
public:
vector<int>parent,size;
int find(int x){
    if(x==parent[x])return x;
    return parent[x]=find(parent[x]);
}
void unionn(int u,int v){
    int pu=find(u),pv=find(v);
    if(pu==pv)return ;
    if(size[pu]<size[pv])swap(pu,pv);
    parent[pv]=pu;
    size[pu]+=size[pv];
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        parent.resize(n+1);size.resize(n+1);
        for(int i=1;i<=n;i++)parent[i]=i;
        for(auto &i:edges)
        {
            int one=find(i[0]),two=find(i[1]);
            if(one==two)return i;
            unionn(one,two);
        }
        return {};
    }
};