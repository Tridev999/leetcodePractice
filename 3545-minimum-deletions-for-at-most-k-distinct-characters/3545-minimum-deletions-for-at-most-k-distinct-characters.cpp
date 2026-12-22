class Solution {
public:
    int minDeletion(string s, int k) {
        priority_queue<int,vector<int>,greater<int>> pq;
        unordered_map<char,int> mpp;
        int sum = 0;
        for(auto x:s){
            mpp[x]++;
        }
        for(const auto&[key,val]:mpp){
            pq.push(val);
        }
        while(!pq.empty() && pq.size()>k){
            sum+=pq.top();
            pq.pop();
        }
        return sum;
    }
};