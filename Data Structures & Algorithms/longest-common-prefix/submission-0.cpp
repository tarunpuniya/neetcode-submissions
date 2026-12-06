class Solution {
public:
    string longestCommonPrefix(vector<string>& s) {
        
        if(s.empty()) return "";
        string result = "";
        for(int i=0; i<s[0].size(); i++){
            for(int j=0; j<s.size()-1; j++){
                if(s[j][i]!=s[j+1][i]) return result;

            }
            result+=s[0][i];
        }
        return result;
        
        
    }
};