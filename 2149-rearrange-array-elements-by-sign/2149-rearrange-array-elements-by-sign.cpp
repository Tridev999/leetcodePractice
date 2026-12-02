class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                pos.push_back(nums[i]);
            }
            if(nums[i]<0){
                neg.push_back(nums[i]);
            }
        }
        int i = 1;
        int j = 0;
        bool b = true;
        vector<int> ans;
        ans.push_back(pos[0]);
        while(i<pos.size() && j<neg.size()){
            int k = ans.size();
            if(ans[k-1]>0 && j<neg.size()){
                ans.push_back(neg[j]);
                j++;
            }
            else if(ans[k-1]<0 && i<pos.size()){
                ans.push_back(pos[i]);
                i++;
            }
            else{
                break;
            }
        }
        while(i<pos.size()){
            ans.push_back(pos[i]);
            i++;
        }
        while(j<neg.size()){
            ans.push_back(neg[j]);
            j++;
        }
        return ans;
    }
};