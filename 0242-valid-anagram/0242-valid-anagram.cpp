class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map<char,int> map1;
        unordered_map<char,int> map2;
        //Optimized Using only 1 Map
        for(char c:s) map1[c]++;
        for(char c:t){ 
            map1[c]--;
            if(map1[c]<0) return false;
        }
        //Brute force approach
        // for(char c:t) map2[c]++;
        // for(char c:s){
        //     if(map1[c]!=map2[c]) return false;
        // }
        return true;      
    }
};