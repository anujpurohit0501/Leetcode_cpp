class Solution {
public:
bool f(char c,char t){
    if(abs((c-'a')-(t-'a'))==1)return 1;
    if(abs((c-'a')-(t-'a'))==25)return 1;
    return 0;
}
    string resultingString(string s) {
        stack<char>st;
        for(char c:s){
            bool t=1;
             if(st.size()&&f(st.top(),c)){
                st.pop();
                t=0;
            }
            if(t) st.push(c);
            
        }
        string a="";
        while(st.size()){
            a+=st.top();
            st.pop();
        }reverse(a.begin(),a.end());
        return a;
    }
};