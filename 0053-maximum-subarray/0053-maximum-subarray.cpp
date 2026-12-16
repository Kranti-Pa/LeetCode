class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //Brute Force Approach - O(N^3) loop where k runs from i to j  & finds sum of each subarray
        //Better Approach - We can reduce O(N^3) to O(N^2) by removing 3rd loop, & finding sum in cumulative manner
        //Kadane's Algorithm -Optimal Approach T.C=O(N)  S.C=O(1)
        int n=nums.size();
        int sum=0,maxSum=INT_MIN;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            if(sum>maxSum) 
              maxSum=sum;//Update maxSum b4 resetting sum to 0
            if(sum<0) 
              sum=0;//Negatives will always hamper the max sum, so reset it 0
        }
        return maxSum;

        //If told to return maximum sum subarray, Kadane's logic remains the same , only we need to add 2 variables ansStart & ansEnd that specify boundary of the arr
        // int start = 0, ansStart = 0, ansEnd = 0;
        // for(int i=0;i<n;i++){
        //     if(sum==0) start=i;//Every new potential subarray starts with sum=0
        //     sum+=nums[i];
        //     if(sum>maxSum){
        //         maxSum=sum;
        //         ansStart=start;
        //         ansEnd=i
        //     }
        //     if(sum<0) 
        //       sum=0;
        // }
        // vector<int> ans;
        // for(int i=ansStart,i<=ansEnd;i++)
        //    ans.push_back(nums[i]);
        // return ans;
    }
};