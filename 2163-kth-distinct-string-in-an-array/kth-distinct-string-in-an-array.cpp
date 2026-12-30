class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> store;
        store.reserve(arr.size());

        for(const auto& i:arr){
            store[i]++;
        }
        int a = 1;
        for(const auto& i:arr){
            if(store[i] == 1){
                if(a==k) return i;
                a++;
            }
        }
        return "";
    }
};