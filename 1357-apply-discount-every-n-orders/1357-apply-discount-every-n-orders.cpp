class Cashier {
public:
int n,d;vector<int>p,nums;unordered_map<int,int>mp;
    Cashier(int n, int d, vector<int>& p, vector<int>& nums) {
        this->n=n;this->p=p;this->nums=nums;this->d=d;
        unordered_map<int,int>mp;
    for(int i=0;i<nums.size();i++){
        mp[p[i]]=nums[i];
    } this->mp=mp;
    }
    int i=0;
    double getBill(vector<int> product, vector<int> amount) {
        i++;
        double bill=0;
        for(int k=0;k<product.size();k++){
            bill+=(amount[k]*mp[product[k]]);
        }
        if(i%n==0){
            bill=bill*(100-d)/100;
            return bill;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */