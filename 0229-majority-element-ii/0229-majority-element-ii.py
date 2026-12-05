class Solution(object):
    def majorityElement(self, nums):
        n=len(nums)
        mp={}

        for num in nums:
           mp[num]=mp.get(num,0)+1
        ans=[]
        for val,count in mp.items():
            if(count>n//3):
                ans.append(val)

        return ans