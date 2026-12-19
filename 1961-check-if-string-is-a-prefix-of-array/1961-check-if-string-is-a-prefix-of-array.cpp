class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string psum = "";
        int n = words.size();
        for(int i=0;i<n;i++){
            if(words[0]==s){
                return true;
            }
            psum+=words[i];
            if(psum.size()==s.size()){
                if(s.find(psum)!=string::npos){
                    return true;
                }
            }
        }
        return false;
    }
};