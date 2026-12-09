class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> freq;
        int mx=0;
        for(int i:nums){
            freq[i]++;
            mx=max(mx,freq[i]);
        }
        int k=0;
        // for(int i:nums){
        //     if(freq[i]==mx) k++;
        // }
        //Optimized Part- Iterate over map instead of given arr bcz map contains unique entries so it reduces no. of iterations
        for(auto it:freq){
            if(it.second==mx) k+=it.second;//Adding freq of each max-freq element
        }
        return k;
    }
};