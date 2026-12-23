class Solution {
public:
    string removeDuplicateLetters(string s) {
        unordered_map<char,int> mpp;
        unordered_map<char,int> vis;
        stack<char> st;
        int n = s.size();
        for(int i=0;i<n;i++){
            mpp[s[i]]++;
        }
        for(auto x:s){
            mpp[x]--;
            if(vis[x]==1){
                continue;
            }
            while(!st.empty() && st.top()>x && mpp[st.top()]>0){
                vis[st.top()]=0;
                st.pop();
            }
            st.push(x);
            vis[x]=1;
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