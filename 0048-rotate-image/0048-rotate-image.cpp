class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        //Optimal Appraoch T.C=O(N^2)  S.C=O(1)
        int n=matrix.size();
        //Finding Transpose Matrix
        for(int i=0;i<=n-2;i++){//O(N)
            for(int j=i+1;j<=n-1;j++){//O(N)
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        //Reversing every row in resultant matrix
        for(int i=0;i<n;i++){//O(N)
            reverse(matrix[i].begin(),matrix[i].end());//O(N)
        }

        //Brute-Force Approach --- T.C=O(N^2)  S.C=O(N^2)
        // vector<vector<int>> ans;
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<n;j++){
        //         ans[j][n-1-i]=matrix[i][j];
        //     }
        // }
        // return ans;
    }
};