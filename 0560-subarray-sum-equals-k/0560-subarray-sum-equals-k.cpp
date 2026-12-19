class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        //Brute Force Approach T.C = O(N^3) 
        //Better Approach T.C = O(N^2)
        //Optimal Approach T.C=O(N) but in worst case O(N^2)  S.C=O(N)
        int n=nums.size();
        int sum=0,count=0,preSum=0;

        unordered_map<int,int> mpp;
        mpp[0]=1;

        for(int i=0;i<n;i++){
            preSum+=nums[i];
            int remove=preSum-k;
            count+=mpp[remove];
            mpp[preSum]++;
        }
        return count;
    }
};