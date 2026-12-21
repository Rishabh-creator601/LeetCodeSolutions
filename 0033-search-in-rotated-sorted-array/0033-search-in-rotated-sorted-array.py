class Solution:
    def search(self, nums: list[int], target: int) -> int:
        low = 0
        high = len(nums) - 1

        while low <= high:
            mid = (low + high) // 2

            if nums[mid] == target:
                return mid

            # 1. Check: Left half sorted hai?
            if nums[low] <= nums[mid]:
                # Kya target left half ki range mein hai?
                if nums[low] <= target < nums[mid]:
                    high = mid - 1
                else:
                    low = mid + 1
            # 2. Warna: Right half sorted hai
            else:
                # Kya target right half ki range mein hai?
                if nums[mid] < target <= nums[high]:
                    low = mid + 1
                else:
                    high = mid - 1

        return -1  # agar target na mile
