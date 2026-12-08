class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        n = len(prices)
        mini=prices[0]
        maxprofit=0

        for i in range(1,n):
            maxprofit=max(prices[i]-mini,maxprofit)
            mini=min(mini,prices[i])
        return maxprofit