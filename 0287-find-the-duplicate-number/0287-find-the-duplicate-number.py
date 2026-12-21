class Solution:
    def findDuplicate(self, nums: list[int]) -> int:
        

        values = {}
        for i in nums :
            if not i in values.keys():
                values[i] = 0 

            values[i] +=1
            if values[i] > 1 :
                return  i 
                
                

        