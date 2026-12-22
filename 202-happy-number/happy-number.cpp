class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> seen;
        while(n!=1){
            if(seen.contains(n)) return false;
            seen.insert(n);
            int temp = n;
            int ans = 0;
            while(temp > 0){
                int num = temp % 10;
                ans+= num * num;
                temp /= 10;
            }
            n = ans;
        }
        return true;
    }
};