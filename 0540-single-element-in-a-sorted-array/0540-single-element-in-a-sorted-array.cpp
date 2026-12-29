class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        int final_ans = 0;

        for(int i :  nums){
            final_ans = final_ans ^ i;
        }
        return final_ans;
        
    }
};