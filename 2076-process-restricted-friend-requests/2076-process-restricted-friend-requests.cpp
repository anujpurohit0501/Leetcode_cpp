class Solution {
public:
vector<int>parent;
vector<int>size;
int find(int x){
    if(x==parent[x])return parent[x];
    return parent[x]=find(parent[x]);
}
void unionn(int u,int v){
    int up=find(u),vp=find(v);
    if(up==vp)return;
    if(size[up]<size[vp]){
        swap(up,vp);
    }
    parent[vp]=up;
    size[up]+=size[vp];
}
    vector<bool> friendRequests(int n, vector<vector<int>>& r, vector<vector<int>>& nums) {
        parent.resize(n);size.resize(n);
        vector<bool>a;
        
        for(int i=0;i<n;i++)parent[i]=i;
        for(auto &i:nums){
            int one=find(i[0]),two=find(i[1]);
            bool b=1;
            if(one==two){
                b=1;
            }
            else {
            for(auto &k:r){
                int three=find(k[0]),four=find(k[1]);
                if(three==one&&four==two&&b==1){
                    b=0;
                    

                }if(three==two&&four==one&&b==1){
                    b=0;
                    
                }
            }
            if(b==1)unionn(one,two);
            }
            a.push_back(b);
        }return a;
    }
};