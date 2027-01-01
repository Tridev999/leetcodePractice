class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int p = 1;
        int pr = 1;
        int max2 = INT_MIN;
        int max1 = INT_MIN;
        for(int i=0;i<n;i++){
            p=p*nums[i];
            max1=max(max1,p);
            if(p==0){
                p=1;
            }
        }
        p=1;
        for(int i=n-1;i>=0;i--){
            p=p*nums[i];
            max2=max(max2,p);
            if(p==0){
                p=1;
            }
        }
        if(max1>max2){
            return max1;
        }
        return max2;
    }
};