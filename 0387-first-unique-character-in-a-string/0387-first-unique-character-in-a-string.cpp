class Solution {
public:
    int firstUniqChar(string s) {
        //Prefer Hash arr over map if string s contains only lowercase alphabets bcz a fixed size-26 array avoids hashing overhead, collisions, and extra node pointer memory of unordered_map for lowercase 'a'-'z'.

        //Using Hash Array
        int freq[26] = {0};
        for (char c : s) {
            freq[c - 'a']++;
        }
        for (int i = 0; i < s.size(); i++) {
            if (freq[s[i] - 'a'] == 1) return i;
        }
        return -1;
        //Using Map
        // unordered_map<char,int> freq;
        // for(char c:s) freq[c]++;
        // for(int i=0;i<s.size();i++){
        //     if(freq[s[i]]==1)return i;
        // }
        // return -1;       
    }
};