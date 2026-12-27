class Solution {
public:
    string removeStars(string s) {
        stack<char> st;
        string str = "";
        for(auto x:s){
            if(!st.empty() && x=='*'){
                st.pop();
            }
            else{
                st.push(x);
            }
        }
        while(!st.empty()){
           str+=st.top();
           st.pop();
        }
        reverse(str.begin(),str.end());
        return str;

    }
};