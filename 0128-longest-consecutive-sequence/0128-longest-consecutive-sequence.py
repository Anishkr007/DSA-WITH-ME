class Solution:
    def longestConsecutive(self, nums: list[int]) -> int:
        st=set(nums)
        longest=0
        for num in st:
            if num - 1 not in st:
                current=num
                count=1

                while current + 1 in st:
                    current=current+1
                    count+=1
                longest=max(count,longest)
        return longest

        
        