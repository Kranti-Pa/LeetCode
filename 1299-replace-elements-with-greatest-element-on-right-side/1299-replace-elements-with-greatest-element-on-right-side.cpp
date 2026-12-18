class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        //T.C=O(N)    S.C=O(N) 
        int n=arr.size();
        vector<int> ans;
        ans.push_back(-1);
        int mx=INT_MIN;
        for(int i=n-1;i>0;i--){
            if(arr[i]>mx){
                mx=arr[i];
            }
            ans.push_back(mx);
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};