class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int pos=0,neg=1;
        int n=nums.size();
        vector<int> ans(n,0);//mentioning size is imp else causes runtime err while returning 
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                ans[neg]=nums[i];
                neg+=2;
            }
            else{
                ans[pos]=nums[i];
                pos+=2;
            }
        }
        return ans;
        // //Variety II - Unequal no. of +ve & -ve
        // vector<int> pos,neg;
        // for(int i=0;i<n;i++){
        //     if(nums[i]<0) neg.push_back(nums[i]);
        //     else pos.push_back(nums[i]);
        // }
        //     if(pos.size()>neg.size()){
        //         for(int i=0;i<neg.size();i++){
        //             nums[2*i]=pos[i];
        //             nums[2*i+1]=neg[i];
        //         }
        //         int idx=neg.size()*2;//Excess +ve elements
        //         for(int i=neg.size();i<pos.size();i++){
        //             nums[idx]=pos[i];
        //             idx++;
        //         }
        //     }else{
        //         for(int i=0;i<pos.size();i++){
        //             nums[2*i]=pos[i];
        //             nums[2*i+1]=neg[i];
        //         }
        //         int idx=pos.size()*2;//Excess -ve elements
        //         for(int i=pos.size();i<neg.size();i++){
        //             nums[idx]=neg[i];
        //             idx++;
        //         }
        //     }
        //     return nums;

    }
};