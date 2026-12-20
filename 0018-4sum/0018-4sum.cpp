class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        //Two Pointer Approach -- T.C =O(n^3+nlogn)  S.C=O(1)
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            for(int j=i+1;j<n;j++){
                if(j>i+1 && nums[j]==nums[j-1]) continue;
                int k=j+1,l=n-1;
                while(k<l){
                    long long sum=nums[i];
                    sum+=nums[j];
                    sum+=nums[k];
                    sum+=nums[l];
                    if(sum<target) k++;
                    else if(sum>target) l--;
                    else{
                        vector<int> temp={nums[i],nums[j],nums[k],nums[l]};
                        ans.push_back(temp);
                        k++,l--;
                        while(k<l && nums[k]==nums[k-1]) k++;
                        while(k<l && nums[l]==nums[l+1]) l--;
                    }
                }

            }
        }
        return ans;

//HashSet Approach--- T.C=O(n^3.logn)  S.C=O(N)
        /*
- hashSet.find() and hashSet.insert(): O(log n) because you're using set, not unordered_set.
- sort(temp.begin(), temp.end()): O(1), since every triplet contains exactly 3 elements.
- st.insert(temp): O(log K), where K is the number of unique triplets found.
        */
        // int n=nums.size();
        // set<vector<int>> st;
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         set<int> hashSet;
        //         for(int k=j+1;k<n;k++){
        //             int fourth=target-(nums[i]+nums[j]+nums[k]);
        //             if(hashSet.find(fourth)!=hashSet.end()){
        //                 vector<int> temp={nums[i],nums[j],nums[k],fourth};
        //                 sort(temp.begin(),temp.end());
        //                 st.insert(temp);
        //             }
        //             hashSet.insert(nums[k]);
        //         }
        //     }
        // }
        // vector<vector<int>> ans(st.begin(),st.end());
        // return ans;

        //Brute Force Approach ---- T.C=O(N^4)  S.C=O(N)
        // int n=nums.size();
        // set<vector<int>> st;
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         for(int k=j+1;k<n;k++){
        //             for(int l=k+1;l<n;l++){
        //                 int sum=nums[i]+nums[j]+nums[k]+nums[l];
        //                 if(sum==target){
        //                     vector<int> temp={nums[i],nums[j],nums[k],nums[l]};
        //                     sort(temp.begin(),temp.end());
        //                     st.insert(temp);
        //                 }

        //             }
        //         }
        //     }
        // }
        // vector<vector<int>> ans(st.begin(),st.end());
        // return ans;
        
    }
};