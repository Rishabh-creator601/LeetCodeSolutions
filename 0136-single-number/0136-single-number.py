class Solution:
    def singleNumber(self, nums: list[int]) -> int:
        values = {}
        for i in nums :
            if not i in values.keys():
                values[i] = 0 
            
            values[i] +=1 
        
        for (k,v) in values.items():
            if v ==  1 :
                return k 
        
    
        