class Solution {
public:
    string replaceDigits(string s) {
         string str = "";
         int n = s.size();
         for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                string m;
                m =  s[i-1]+s[i]-'0';
                str+=m;
            }
            else{
                str+=s[i];
            }
         }
         return str;
    }
};