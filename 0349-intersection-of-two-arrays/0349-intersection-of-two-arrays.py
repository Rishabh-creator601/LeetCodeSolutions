class Solution:
    def intersection(self, nums1: list[int], nums2: list[int]) -> list[int]:

        a1 = set(nums1)
        a2 =  a1.intersection(set(nums2))
        return list(a2)
        