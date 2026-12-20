class Solution:
    def searchInsert(self, nums: list[int], target: int) -> int:
        if target in nums :
            return nums.index(target)
        else:
            nums.insert(1,target)
            nums =  sorted(nums)
            return nums.index(target)
        