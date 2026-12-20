class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
    //Boyer-Moore Voting Algo for 2 Majority Elements
    //T.C=O(N)  S.C=O(1)  bcz ans vector storing max 2 elements
    int n=nums.size();
    if(n==0) return {};
    vector<int> ans;
    int cnt1=0,cnt2=0,el1=INT_MIN,el2=INT_MIN;
    for(int i=0;i<n;i++){
        if(cnt1==0 && nums[i]!=el2){
            cnt1=1;
            el1=nums[i];
        }
        else if(cnt2==0 && nums[i]!=el1){
            cnt2=1;
            el2=nums[i];
        }
        else if(nums[i]==el1){
            cnt1++;
        }
        else if(nums[i]==el2){
            cnt2++;
        }
        else{
            cnt1--,cnt2--;
        }
    }
    cnt1=0,cnt2=0;
    for(int i:nums){
        if(i==el1) cnt1++;
        if(i==el2) cnt2++;
    }
    int mini=(int)(n/3) +1;
    if(cnt1>=mini) ans.push_back(el1);
    if(cnt2>=mini) ans.push_back(el2);
    return ans;

    //HashMap Approach -- Avg T.C=O(N)  S.C=O(N)
    // int n = nums.size();
    // unordered_map<int,int> mp;
    // vector<int> ans;

    // for(int x : nums) {
    //     mp[x]++;
    // }

    // for(auto it : mp) {
    //     if(it.second > n/3) {
    //         ans.push_back(it.first);
    //     }
    // }

    // return ans;

    //Brute Force Appraoch --- Run a loop of O(N^2) check every element freq. > n/3 then add
    // int n=nums.size(),cnt=0;
    // if(n==0) return {};
    // vector<int> ans;
    // for(int i=0;i<n;i++){
    //     if(ans.size()==0 || ans[0]!=nums[i]){
    //         cnt=0;
    //         for(int j=0;j<n;j++){
    //             if(nums[j]==nums[i])
    //                 cnt++;
    //         }
    //         if(cnt>(n/3)) ans.push_back(nums[i]);   
    //     }
    //     if(ans.size()==2) break;
    // }
    // return ans;

    //My Approach --- T.C=O(nlogn)  S.C=O(1)
    // sort(nums.begin(), nums.end());

    // int n = nums.size();
    // if(n == 0) return {};

    // int cnt = 1, el = nums[0];
    // vector<int> ans;

    // for(int i = 1; i < n; i++) {
    //     if(nums[i] == el) {
    //         cnt++;
    //     }
    //     else {
    //         if(cnt > n/3)
    //             ans.push_back(el);

    //         cnt = 1;
    //         el = nums[i];
    //     }
    // }

    // // Check the last element's frequency
    // if(cnt > n/3)
    //     ans.push_back(el);

    // return ans;
    }
};