class Solution {
public:
    vector<int> fnc(int row){
        int ans=1;
        vector<int> res;
        res.push_back(1);
        for(int col=1;col<row;col++){
            ans*=(row-col);// ans*=(row-col)/col gives incorrect val due to int div in C++
            ans/=col;
            res.push_back(ans);
        }
        return res;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i=1;i<=numRows;i++){
            ans.push_back(fnc(i));
        }
        return ans;
    }
};