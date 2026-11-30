class Solution {
public:
int n;
int mod=1E9+7;
int dp[20001][6];
int f(int i,int j){
    if(i==n)return 1;
    if(i>n)return 0;
    if(dp[i][j]!=-1)return dp[i][j];
    int a=0;
    if(j==0){
        a=(a+f(i+1,1))%mod;//a
        a=(a+f(i+1,2))%mod;//e
        a=(a+f(i+1,3))%mod;//i
        a=(a+f(i+1,4))%mod;//o
        a=(a+f(i+1,5))%mod;//u
    }else {
    if(j==2)a=(a+f(i+1,1))%mod;//a
    if(j==1||j==3)a=(a+f(i+1,2))%mod;//e
    if(j!=3)a=(a+f(i+1,3))%mod;//i
     if(j==3||j==5)a=(a+f(i+1,4))%mod;//o
     if(j==1)a=(a+f(i+1,5))%mod;//u

        }    return dp[i][j]=a;
}
    int countVowelPermutation(int n) {
        this->n=n;
        memset(dp,-1,sizeof(dp));
        return f(0,0);
    }
};