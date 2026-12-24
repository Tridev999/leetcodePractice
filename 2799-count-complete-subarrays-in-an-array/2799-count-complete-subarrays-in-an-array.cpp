class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = 0;
        int ans = 0;
        set<int> st;
        unordered_map<int,int> vis;
        for(auto x:nums){
            st.insert(x);
        }
        int distinct = st.size();
        while(right<n){
            vis[nums[right]]++;
            while(vis.size() == distinct){
                ans+=n-right;
                vis[nums[left]]--;
                if(vis[nums[left]]==0){
                    vis.erase(nums[left]);
                }
                left++;
            }
            right++;
        }
        return ans;
    }
};