class Solution {
public:
using ll=long long;
bool f(char c){
    if(c-'a'>=0&&c-'a'<=25)return 1;
    return 0;
}
    string decryptMessage(string s) {
        vector<string>a;
        int j=0,i=0,n=s.size();
        while(j<n){
            if(s[j]=='#'){
                i=j+1;
                while(i<n&&s[i]!=' '){
                    i++;
                }
            
            string q=s.substr(j+1,i-j-1);
            a.push_back(q);
            j=i;
            }
            else j++;
        }
        vector<ll>b;
        for(string &p:a){
            ll o=stoll(p);
            o=(o%26+26)%26;
            b.push_back(o);
        }
        int k=0;
        string p="";
        for(char c:s){
            
            if(c==' ')p+=' ';
            else if(f(c)){
                int t=c-'a';
                t-=b[k];
                t=(t%26+26)%26;
                char q=t+'a';
                p+=q;
            }
            else if(c=='#'){
                k++;
            }

        }
        return p;
    }
};