class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        int n = arr.size();
        int sum = 0;
        for(int i=0;i<n;i++){
            mpp[arr[i]]++;
        }
        for(auto key:arr){
            if(mpp[key]==1){
                k--;
            }
            if(k==0){
                return key;
            }
        }
        return "";
    }
};