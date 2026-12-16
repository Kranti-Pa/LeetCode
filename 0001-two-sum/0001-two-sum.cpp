class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //Brute Force Approach---T.C=O(n^2)
        //int n=nums.size();
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         if(nums[i]+nums[j]==target){
        //             return {i,j};
        //         }
        //     }
        // }
        // return {-1,-1};

        //Map Approach---T.C=O(nlogn) S.C=O(n)
        int n=nums.size();
        map<int,int> mpp;
        for(int i=0;i<n;i++){
            int curr=nums[i];
            int rem=target-curr;
            if(mpp.find(rem)!=mpp.end())
               return {i,mpp[rem]};
            mpp[curr]=i;
        }
        return {-1,-1};

        //We can optimize the S.C to O(1) by using Two Pointer Approach 
        // int n=nums.size();
        // int i=0,j=n-1;
        // sort(nums.begin(),nums.end());
        // while(i<j){
        //     int sum=nums[i]+nums[j];
        //     if(sum==target) return {i,j};//Due to sorting ,indices of elements in orginal arr change
        //     else if(sum<target) i++;
        //     else j--;
        // }
        // return {-1,-1};

    }
};