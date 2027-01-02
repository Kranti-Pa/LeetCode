class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        //Approach 1 --- T.C=O(N^2) S.C=O(1) No aux space
        // int n=nums.size();
        // vector<int> nge(n,-1);//By default ,nxt greater for each will be -1;
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<=i+n-1;j++){
        //         int idx=j%n;
        //         if(nums[idx]>nums[i]){
        //             nge[i]=nums[idx];
        //             break;
        //         }
        //     }
        // }
        // return nge;   

        //Approach 2--Monotonic Stack T.C=O(2N)  Auxiliary Stack Space=O(N)
        stack<int> st;
        int n=nums.size();
        vector<int> ans(nums.size());
        for(int i=2*n-1;i>=0;i--){
            // This inner while loop doesn't run N times, pops only non-greater elements
            while(!st.empty() && st.top()<=nums[i%n])
                  st.pop();
            if(i<n){
                if(st.empty()) ans[i]=-1;
                else ans[i]=st.top();
            }
            st.push(nums[i%n]);
        }
        return ans;     
    }
};