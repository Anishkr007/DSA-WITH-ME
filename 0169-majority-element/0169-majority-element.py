class Solution(object):
    def majorityElement(self, nums):
        count=0
        candidate=None

        for i in range(len(nums)):
            if(count==0):
                candidate=nums[i]
                count=1
            elif(nums[i]!=candidate):
                count-=1
            elif(nums[i]==candidate):
                count+=1
        
        return candidate
        