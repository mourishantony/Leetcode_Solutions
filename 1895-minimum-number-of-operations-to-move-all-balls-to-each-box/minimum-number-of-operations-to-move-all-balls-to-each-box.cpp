class Solution {
public:
    vector<int> minOperations(string boxes) {
        vector<int> ans(boxes.size(),0);
        
        for(int i=0;i<boxes.size();i++){
            int box = 0;
            for(int j =0;j<boxes.size();j++){
                if(boxes[j] == '1' && i!=j){
                    box += abs(i-j);
                }
            }
            ans[i] += box;

        }
        return ans;
    }
};