class Solution {
public:
    void swapfxc(vector<int> &arr1,vector<int> &arr2,int i,int j){
        if(arr1[i]>arr2[j]) swap(arr1[i],arr2[j]);
    }
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        //Optimal Approach 
        // inner loop - O(m+n) & outer loop - O(log(m+n))  S.C=O(1)
        int len=m+n;
        int gap=(len/2) + (len%2);
        while(gap>0){//O(log(m+n))
            int left=0;
            int right=left+gap;
            while(right<len){//O(m+n)
                if(left<m && right>=m){
                    swapfxc(nums1,nums2,left,right-m);
                }
                else if(left>=m){
                    swapfxc(nums2,nums2,left-m,right-m);
                }
                else{
                    swapfxc(nums1,nums1,left,right);
                }
                left++,right++;
            }
            if(gap==1) break;
            gap=(gap/2)+(gap%2);
        }
        for(int i=m;i<m+n;i++)
           nums1[i]=nums2[i-m];

        //Better Approach----  T.C = O(min(n+m))+O(nlogn)+O(mlogm)   S.C=O(1)
        // int left=m-1,right=0;
        // while(left>=0 && right<n){
        //     if(nums1[left]>nums2[right]){
        //         swap(nums1[left],nums2[right]);
        //         left--,right++;
        //     }
        //     else{
        //         break;
        //     }
        // }
        // sort(nums1.begin(),nums1.begin()+m);
        // sort(nums2.begin(),nums2.end());
        // for(int i=m;i<m+n;i++)
        //    nums1[i]=nums2[i-m];

        //Brute-Force Approach---Uses Extra Space
        // int left=0,right=0;
        // vector<int> ans(m+n,0);
        // int idx=0;
        // while(left<m && right<n){
        //     if(nums1[left]<=nums2[right]){
        //         ans[idx]=nums1[left];
        //         idx++,left++;
        //     }
        //     else{
        //         ans[idx]=nums2[right];
        //         idx++,right++;
        //     }          
        // }
        // while(left<m){
        //     ans[idx++]=nums1[left++];
        // }

        // while(right<n){
        //     ans[idx++]=nums2[right++];
        // }

        // for(int i=0;i<m+n;i++){
        //    nums1[i]=ans[i];
        // }
        
    }
};