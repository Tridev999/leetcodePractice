class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int n1 = nums2.size();
        unordered_map<int,int> mpp;
        vector<int> ans(n1,0);
        stack<int> st;
        for(int i=n1-1;i>=0;i--){
            while(!st.empty() && st.top()<nums2[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=-1;
            }
            else if(!st.empty()){
                ans[i]=st.top();
            }
            st.push(nums2[i]);
        }
        for(int i=0;i<n1;i++){
            mpp[nums2[i]] = ans[i];
        }
        for(int i=0;i<n;i++){
            nums1[i]=mpp[nums1[i]];
        }
        return nums1;
    }
};