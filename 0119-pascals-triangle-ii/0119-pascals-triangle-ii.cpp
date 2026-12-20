class Solution {
public:
    vector<int> getRow(int rowIndex) {
        int row=rowIndex+1;
        long long ans=1;
        vector<int> res;
        res.push_back(1);
        for(int col=1;col<row;col++){
            ans*=(row-col);
            ans/=col;
            res.push_back(ans);
        }
        return res;
    }
};