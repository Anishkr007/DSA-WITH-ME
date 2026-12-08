class Solution:
    def findMaxAverage(self, nums: list[int], k: int) -> float:
        window=sum(nums[:k])
        max_window=window

        for i in range(k,len(nums)):
            window+=nums[i]
            window-=nums[i-k]

            max_window=max(max_window,window)

        return max_window/k