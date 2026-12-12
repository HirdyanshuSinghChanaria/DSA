class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        set<int>s;
        bool c=false;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0) {s.insert(j); c=true;}
            }
            if(c) fill(matrix[i].begin(),matrix[i].end(),0);
            c=false;
        }
        for(int i=0;i<n;i++){
            for(auto it:s){
                matrix[i][it]=0;
            }
        }
    }
};