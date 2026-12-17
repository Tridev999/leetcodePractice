class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mpp;
        int n = s.size();
        int max1 = 0;
        int left = 0;
        for(int i=0;i<n;i++){
            if(mpp.find(s[i])!=mpp.end()){
                if(mpp[s[i]]>=left){
                    left = mpp[s[i]]+1;
                }
                mpp[s[i]]=i;
            }
            else{
                mpp[s[i]] = i;
            }
            max1 = max(max1,i-left+1);
        }
        return max1;
    }
};