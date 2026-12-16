class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //Brute Force Approach-Run nested for loop get count pf each element after every inner loop finishes, & check if its cnt>n/2, & return; T.C=O(N^2)

        //Better Approach- Using Hash Maps, store freq - O(nlogn) & traverse in map-O(n) to find freq.>n/2  total T.C= O(nlogn) + O(n) S.C =O(N) consumes Space

        //Moore's Voting Algo - Optimal Appraoch T.C=O(N) S.C=O(1)
        int n=nums.size();
        int cnt=0,el=0;//cnt is the count, el is the assumed majority el
        for(int i=0;i<n;i++){
            if(cnt==0){
                cnt=1;
                el=nums[i];
            }
            else if(nums[i]==el){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        return el;
        //If Majority element may or may not exist
        // int freq=0;
        // for(int i=0;i<n;i++){
        //     if(nums[i]==el) freq++;
        // } 
        // if(freq>n/2) return el;
        // return -1;      
    }
};