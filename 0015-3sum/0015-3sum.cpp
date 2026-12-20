class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //Optimal Two Pointer Approach -- T.C=O(n^2+nlogn)  S.C=O(1) here ans vector is used to return result, so its not the extra space;
        int n=nums.size();
        sort(nums.begin(),nums.end());//O(nlogn)
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){//O(N)
            if(i>0 && nums[i]==nums[i-1]) continue;
            int j=i+1,k=n-1;
            while(j<k){ //O(N) approx
                int sum=nums[i]+nums[j]+nums[k];
                if(sum<0){
                    j++;
                }
                else if(sum>0){
                    k--;
                }
                else{
                    vector<int> temp={nums[i],nums[j],nums[k]};
                    ans.push_back(temp);
                    j++,k--;
                    while(j<k && nums[j]==nums[j-1]) j++;
                    while(j<k && nums[k]==nums[k+1]) k--;
                }
            }
        }
        return ans;
//HashSet Approach ----- T.C=O(n^2.logn)  S.C=O(N)
        /*
- Outer loop: O(n)
- Inner loop: O(n)
- hashSet.find() and hashSet.insert(): O(log n) because you're using set, not unordered_set.
- sort(temp.begin(), temp.end()): O(1), since every triplet contains exactly 3 elements.
- st.insert(temp): O(log K), where K is the number of unique triplets found.
        */
        // int n=nums.size();
        // set<vector<int>> st;
        // for(int i=0;i<n;i++){
        //     set<int> hashSet;
        //     for(int j=i+1;j<n;j++){
        //         int third=-(nums[i]+nums[j]);
        //         if(hashSet.find(third)!=hashSet.end()){
        //             vector<int> temp={nums[i],nums[j],third};
        //             sort(temp.begin(),temp.end());
        //             st.insert(temp);
        //         }
        //         hashSet.insert(nums[j]);
        //     }
        // }
        // vector<vector<int>> ans(st.begin(),st.end());
        // return ans;
        // Brute Force Approach ---- T.C=O(N^3) S.C=O(N)
        // int n=nums.size();
        // set<vector<int>> st;
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         for(int k=j+1;k<n;k++){
        //             if(nums[i]+nums[j]+nums[k]==0){
        //                 vector<int> temp={nums[i],nums[j],nums[k]};
        //                 sort(temp.begin(),temp.end());
        //                 st.insert(temp);//Set ignores the duplicate triplets
        //             }
        //         }
        //     }
        // }
        // vector<vector<int>> ans(st.begin(),st.end());
        // return ans;
    }
};