class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.size();
        string ans = "";
        stack<char> st;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                if(!st.empty()){ //most important case useful for nested pairs
                    ans = ans+s[i]; 
                }
                st.push(s[i]);
            }
            else if(s[i]==')'){
                if(!st.empty()){
                    st.pop(); //pop it and check it
                    if(!st.empty()){
                        ans = ans+s[i];
                    }
                }
            }
        }
        return ans;
    }
};