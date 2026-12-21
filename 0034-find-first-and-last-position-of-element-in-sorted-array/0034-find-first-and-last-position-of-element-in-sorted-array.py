class Solution:

    def lower_bound(self,nums,x):

        low =  0
        high =  len(nums) - 1
        res =  len(nums)
        while low <= high:

            mid  = (low+high) //2 

            if(nums[mid] >= x):
                res  = mid 
                high =  mid  - 1

            else:
                low =  mid +  1 
        return res   


    def upper_bound(self,nums,x):
        
        low =  0
        high =  len(nums) -1 
        res = len(nums)
        while low <= high:

            mid  = (low+high) // 2 

            if(nums[mid] > x):
                res =  mid 
                high =  mid  - 1

            else:
                low =  mid +  1
        return res    

    def searchRange(self, nums: list[int], target: int) -> list[int]:

        lower_value =  self.lower_bound(nums,target)
        upper_value =  self.upper_bound(nums,target)
        
        if( lower_value==len(nums) or  (nums[lower_value] !=  target)):
            return [-1,-1]
        else:
            return [lower_value,upper_value-1]

   
        