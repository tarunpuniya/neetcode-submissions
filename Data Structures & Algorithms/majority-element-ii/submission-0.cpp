class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int majority = n/3;
        vector<int>ans;

        unordered_map<int,int>map;

        for(int x:nums){
            map[x]++;
        }

        for(auto it:map){
            if(it.second>majority){
                ans.push_back(it.first);
            }
            
        }
        return ans;
        
    }
};