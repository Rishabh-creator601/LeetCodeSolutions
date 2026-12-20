class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        
        bool flag = false;
        for(int i = 0 ; i < nums.size() ;i++){
            if(nums[i] ==  target){
                flag = true;
                return i ; 

            }
        }
        if(flag == false){
            nums.push_back(target);
            int size =  sizeof(nums) / sizeof(nums[0]);
            sort(nums.begin(),nums.end());
            for(int i = 0 ; i < nums.size() ;i++){
            if(nums[i] ==  target){
                return i ; 

            }
        }
            
        }

        return -1;

        
    }
};