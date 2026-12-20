class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        
        map<int,int>  dict;
        bool flag = false ;

        for(int i = 0; i < nums.size(); i++){
            
            dict[nums[i]] +=  1;

        }

        for(auto it :  dict){
           if(it.second >  1){
            flag = true;
            break; 
           }
        }

        return flag;

    
    }
};