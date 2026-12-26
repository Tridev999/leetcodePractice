class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int dis = 2;
        int max1 = 0;
        unordered_map<int,int> mpp;
        int left = 0;
        for(int i=0;i<n;i++){
            mpp[fruits[i]]++;
            if(dis<mpp.size()){
                mpp[fruits[left]]--;
                if(mpp[fruits[left]]==0){
                    mpp.erase(fruits[left]);
                }
                left++;
            }
            max1 = max(i-left+1,max1);
        }
        return max1;
    }
};