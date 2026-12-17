class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int total = 0;
        int l = 0;
        int r = 1;
        while(r<prices.size()){
            if(prices[l] > prices[r]){
                l = r;
                r++;
                continue;
            }
            else if(r == prices.size() - 1 || prices[r] > prices[r+1]){
                total+= prices[r] - prices[l];
                l = r;
                r++;
            }
            else{
                r++;
            }
        }   
        
        return total;
    }
};