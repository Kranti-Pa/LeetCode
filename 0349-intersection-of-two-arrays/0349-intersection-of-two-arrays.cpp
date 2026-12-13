class Solution {
public:
// - Sorting: O(n1 log n1 + n2 log n2)
// - Two-pointer traversal: O(n1 + n2)
// - Duplicate checking using find(): O(k)
// - Auxilliary Space : O(1)
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        int n1=nums1.size(), n2=nums2.size();
        int i=0,j=0;
        vector<int> ans;
        while(i<n1 && j<n2){
            if(nums1[i]<nums2[j]){
                i++;
            } 
            else if(nums2[j]<nums1[i]){
                j++;
            }
            else{
                if(find(ans.begin(),ans.end(),nums1[i])==ans.end())
                  ans.push_back(nums1[i]);
                i++;
                j++;
            }
        }
        return ans;
    }
};