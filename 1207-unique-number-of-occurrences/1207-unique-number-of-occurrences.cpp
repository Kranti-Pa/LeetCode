class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> freq;
        for(int i:arr) freq[i]++;
        //Unordered sets useful to find uniqueness of elements(int this case frequencies)
        unordered_set<int> s;
        for(auto it:freq){
            if(s.find(it.second)!=s.end()) //it checks if the val already exists
              return false;
            s.insert(it.second);
        }
        return true;      

        /*In unordered_set, s.find(x) searches for the element x in the arr,
        if found->returns an iterator pointing to that element
        if not found->returns s.end()
        so, if(s.find(x)==s.end()) checks if element not present in the set
        while if(s.find(x)==s.end()) checks if the element already exists,if yes, we found a duplicate! so here we return true as we're looking for unique frequencies
        */
    }
};