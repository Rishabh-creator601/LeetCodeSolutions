class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int n =  sizeof(nums) /sizeof(nums[0]);

        int curr_sum = 0;
        int max_sum = INT_MIN;

        for(int i : nums ){

            curr_sum +=  i;
            max_sum = max(max_sum,curr_sum);
            if(curr_sum<0){
                curr_sum = 0 ;
            }

        }

        return max_sum;
        
    }
};