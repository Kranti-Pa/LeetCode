class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int mx=0,count=0;
        for(int i:nums){
            if(i==1){
                count++;
                mx=max(mx,count);
            }else{
                count=0; //Consecutiveness breaks at zero everytime, so we reset the counter
            }
        }
        return mx;
    }
};