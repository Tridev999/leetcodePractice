class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n,0);
        vector<int> suffix(n,0);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        for(int j=n-1;j>=0;j--){
            if(j==n-1){
                suffix[j]=nums[j];
            }
            else{
                suffix[j]=suffix[j+1]+nums[j];
            }
        }
        int idx = -1;
        for(int i=0;i<n;i++){
            int a = prefix[i]-nums[i];
            int b = suffix[i]-nums[i];
            if(a==b){
                return i;
            }
        }
        return -1;
    }
};