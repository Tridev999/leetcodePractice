class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        int l = 0;
        int r = 0;
        set<int> st(nums.begin(),nums.end());
        int distinct = st.size();
        unordered_map<int,int> mpp;
        while(r<n){
            mpp[nums[r]]++;
            while(mpp.size()==distinct){
                cnt+=n-r;
                mpp[nums[l]]--;
                if(mpp[nums[l]]==0){
                    mpp.erase(nums[l]);
                }
                l++;
            }
            r++;
        }
        return cnt;
    }
};