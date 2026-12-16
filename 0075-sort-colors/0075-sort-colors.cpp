class Solution {
public:
    void sortColors(vector<int>& nums) {
        //Dutch National Flag Algorithm - T.C =O(N) S.C=O(1)
        /* Here red=low,white=mid,blue=high
        Initial state: 0 to low-1: contains 0s sorted
                       low to mid-1: contains 1s sorted
                       mid to high-1: unsorted portion
                       high to end: contains 2s sorted

        so, when mid>high ,the unsorted portion gets exhausted, so the loop ends
        since we initialize mid=0 & high=n-1 & every mid++ or high-- sorts one element
        so, total iterations = n  :.  T.C = O(N)
        */
        int n=nums.size();
        int red=0,white=0,blue=n-1;
        while(white<=blue){
            if(nums[white]==0){
                swap(nums[red],nums[white]);
                red++,white++;

            }
            else if(nums[white]==1){
                white++;
            }
            else{
                swap(nums[white],nums[blue]);
                blue--;
            }
        }        
    }
};