class Solution:
    def maxSubArray(self, nums: list[int]) -> int:
        n=len(nums)
        maxsum=nums[0]
        currentsum=nums[0]

        for i in range(1,n):
            currentsum=max(nums[i],currentsum+nums[i])
            maxsum=max(maxsum,currentsum)
        return maxsum
        