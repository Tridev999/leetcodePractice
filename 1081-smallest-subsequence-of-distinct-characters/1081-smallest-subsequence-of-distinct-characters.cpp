class Solution {
public:
    string smallestSubsequence(string s) {
        stack<char> st;
        int n = s.size();
        unordered_map<int,int> mpp;
        unordered_map<char,int> vis;
        for(auto x:s){
            mpp[x]++;
        }
        for(int i=0;i<n;i++){
            mpp[s[i]]--;
            if(vis[s[i]]==1){
                continue;
            }
            while(!st.empty() && st.top()>s[i] && mpp[st.top()]>0){
                vis[st.top()] = 0;
                st.pop();
            }
            st.push(s[i]);
            vis[s[i]] = 1;
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};