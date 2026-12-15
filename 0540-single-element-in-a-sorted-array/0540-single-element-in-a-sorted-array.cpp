class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        //Brute force Appraoch- U use 2 nested loops, where u check counter==1 after inner loop gets finished for every iteration & return that element O(n^2)
        //Hashing - using hash arr consumes space, so we can use unordered_map instead 
        //XOR Approach - Most Optimal S.C=O(1)
        int xor1=0;
        for(int i:nums)
           xor1^=i;

        return xor1;
        
    }
};