class Solution {
public:
    int numberOfSubstrings(string s) {
        int distinct = 3;
        int n = s.size();
        unordered_map<char,int> mpp;
        int cnt = 0;
        int left = 0;
        for(int i=0;i<n;i++){
            mpp[s[i]]++;
            while(mpp.size()==distinct){
                cnt+=n-i;
                mpp[s[left]]--;
                if(mpp[s[left]]==0){
                    mpp.erase(s[left]);
                }
                left++;
            }
        }
        return cnt;
    }
};