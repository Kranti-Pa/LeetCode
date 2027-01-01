class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        //T.C=O(N1+N2)  S.C=O(N1) for ans vector & O(N2) for stack
        stack<int> st;
        unordered_map<int,int> mpp;
        for(int i=nums2.size()-1;i>=0;i--){
            while(!st.empty() && st.top()<=nums2[i])
                  st.pop();
            if(st.empty()) mpp[nums2[i]]=-1;
            else mpp[nums2[i]]=st.top();
            st.push(nums2[i]);
        }
        vector<int> ans;
        for(int el:nums1)
           ans.push_back(mpp[el]);
       return ans;    
    }
};