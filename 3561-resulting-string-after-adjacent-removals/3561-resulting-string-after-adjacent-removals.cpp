class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(auto x:s){
            if(st.empty()){
                st.push(x);
            }
            else{
                if((st.top()=='z' && x=='a') || (st.top()=='a' && x=='z')){
                    st.pop();
                }
                else{
                    int m1 = x-'a';
                    int m2 = st.top()-'a';
                    if(m1+1==m2 || m1-1==m2){
                        st.pop();
                    }
                    else{
                        st.push(x);
                    }
            }
        }
    }
        string str = "";
        while(!st.empty()){
            str+=st.top();
            st.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};