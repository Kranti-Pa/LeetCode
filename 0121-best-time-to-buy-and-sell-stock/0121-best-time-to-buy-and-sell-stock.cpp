class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //T.C =O(N)  S.C=O(1)
        //When u sell stock on ith day, u look for the buying day with min price from previous days in the range (0, i-1);
        int n=prices.size();
        int profit=0,maxProfit=0,mini=prices[0];
        for(int i=1;i<n;i++){// We never sell stock on 1st day,bcz we need to buy stock first
            profit=prices[i]-mini;
            maxProfit=max(maxProfit,profit);
            mini=min(prices[i],mini);
        }
        return maxProfit;
    }
};