class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        //T.C = O(nlogn + n)   S.C=O(1)
        // int n=nums.size();
        // sort(nums.begin(),nums.end());
        // int cnt=0,len=0,leftSmaller=INT_MIN;
        // for(int i=0;i<n;i++){
        //     if(nums[i]-1==leftSmaller){
        //         cnt++;
        //         leftSmaller=nums[i];
        //     }else if(nums[i]!=leftSmaller){
        //         cnt=1;
        //         leftSmaller=nums[i];
        //     }
        //     len=max(len,cnt);
        // }
        // return len;

        //Optimal Approach- T.C=O(3N)  S.C=O(N) due to set
        // Insertion in Set takes O(N) time whereas while traversing set, we run the inner while loop only for 1st elements of consecutivenss 
        //for e.g = {102,4,100,1,101,3,2}  so hee there are only two 1st elements = 100 & 1 
        int n=nums.size(),cnt=0,len=0;
        unordered_set<int> st;
        for(int i:nums){
            st.insert(i);
        }
        for(auto it:st){
            if(st.find(it-1)==st.end()){
                cnt=1;
                int x=it;//Resets cnt everytime we get the 1st element of new consecutiveness
                while(st.find(x+1)!=st.end()){
                    cnt++;
                    x=x+1;
                }
                len=max(len,cnt);//Update len b4 cnt resets to 1
            }           
        }
        return len;       
    }
};