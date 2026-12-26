class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if(strs.size() < 2) return {strs};
        unordered_map<string,vector<string>> store;

        for(string s : strs){
            string key = s;
            sort(key.begin(),key.end());
            store[key].push_back(s);
        }
        vector<vector<string>> ans;

        for(auto& val : store){
            ans.push_back(val.second);
        }
        return ans;




        return ans;
    }
};