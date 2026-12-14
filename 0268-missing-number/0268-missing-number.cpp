class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        //Brute Force Approach - T.C= O(n^2)
        // for(int i=1;i<=n;i++){
        //     int flag=0;
        //     for(int j=0;j<n;j++){
        //         if(nums[j]==i) flag=1;
        //     }
        //     if(flag==0) return i;
        // }
        // return -1;

        //Hashing --- T.C = O(n)  S.C=O(n) 
        // vector<int> hash(n+1,0);

        // for(int i = 0; i < n; i++)
        //     hash[nums[i]]++;

        // for(int i = 0; i <= n; i++)
        //     if(hash[i] == 0)
        //         return i;

        // return -1;

        // Sum of N-natural no.s -Sum of arr elements=return ans

        // Using XOR- Most Optimal Approach---T.C = O(n) S.C = O(1)
        int xor1=0;
        for(int i=0;i<n;i++){
            xor1^=nums[i]^(i+1);
        }
        return xor1;

    }
};