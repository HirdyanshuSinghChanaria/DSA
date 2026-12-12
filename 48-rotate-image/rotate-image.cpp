class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<m;j++) {if(i!=j) {swap(matrix[i][j],matrix[j][i]);}}
        }
        for(int i=0;i<n;i++){
            reverse(matrix[i].begin(),matrix[i].end());
        }
        // j=0 i=1, 
    }
};
// 1 2 3.    1 4 7      1 
// 4 5 6     2 5 6
// 7 8 9.    3 8 9

