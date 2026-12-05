class Solution:
    def intersection(self, nums1: list[int], nums2: list[int]) -> list[int]:
        nums1=set(nums1)
        nums2=set(nums2)
        ans=[]
        for x in nums1:
            if x in nums2:
                ans.append(x)
        
        return ans