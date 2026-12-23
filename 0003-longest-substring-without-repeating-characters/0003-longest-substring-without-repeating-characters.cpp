class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        unordered_map<char,int> mpp;
        int left = 0;
        int right = 0;
        int max1 = 0;
        while(right<n){
            if(mpp.find(s[right])!=mpp.end()){
                if(mpp[s[right]]+1>left){
                    left = mpp[s[right]]+1;
                }
                mpp[s[right]] = right;
            }
            else{
                mpp[s[right]] = right;
            }
            max1 = max(right-left+1,max1);
            right++;
        }
        return max1;
    }
};