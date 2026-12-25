class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        unordered_map<char,int> mpp;
        int distinct = 3;
        int cnt = 0;
        int r = 0;
        int l = 0;
        while(r<n){
            mpp[s[r]]++;
            while(mpp.size()==distinct){
                cnt+=n-r;
                mpp[s[l]]--;
                if(mpp[s[l]]==0){
                    mpp.erase(s[l]);
                }
                l++;
            }
            r++;
        }
        return cnt;
    }
};