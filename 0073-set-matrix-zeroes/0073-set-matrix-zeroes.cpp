class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>ans(n,vector<int>(m));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                ans[i][j]=matrix[i][j];
            }
            }
            for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(matrix[i][j]==0){
                    for(int a=0; a<n; a++){
                        ans[a][j]=0;
                    }
                    for(int b=0; b<m; b++){
                        ans[i][b]=0;
                    }
                }
            }
        }
        matrix=ans;   
    }
};