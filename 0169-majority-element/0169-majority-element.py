class Solution(object):
    def majorityElement(self, nums):
        mp={}

        for i in nums:
            mp[i]=mp.get(i,0)+1

        for num,count in mp.items():
            if(count>len(nums)//2):
                return num 
        