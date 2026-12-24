class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        unordered_map<char,int> freq;

        for(char c : t){
            freq[c]++;
        }
        for(char a: s){
            if(count(s.begin(),s.end(),a) != freq[a]) return false;
        }
        return true;
    }
};