class Solution {
public:
    bool isAnagram(string s, string t) {
      
        unordered_map<char,int>string1;
        unordered_map<char,int>string2;

        for(const auto&el:s){
            string1[el]++;
        }
        for(const auto&el:t){
            string2[el]++;
        }

        return string1==string2;
        
    }
};
