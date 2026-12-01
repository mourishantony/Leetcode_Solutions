class Solution {
public:
    vector<int> minOperations(string boxes) {
        vector<int> ans;
        
        for(int i=0;i<boxes.size();i++){
            int box = 0;
            for(int j =0;j<boxes.size();j++){
                if(boxes[j] == '1' && i!=j){
                    box += abs(i-j);
                }
            }
            ans.push_back(box);

        }
        return ans;
    }
};