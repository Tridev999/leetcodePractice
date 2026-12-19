class Solution {
public:
    int maxDepth(string s) {
        int max1 = 0;
        string ans = "";
        int n = s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                ans+=s[i];
            }
            else if(s[i]==')'){
                if(ans.size()>max1){
                    max1 = ans.size();
                }
                ans.pop_back();
            }
        }
        return max1;
    }
};