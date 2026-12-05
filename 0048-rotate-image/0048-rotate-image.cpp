class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>>answer(matrix.size(),vector<int>(matrix[0].size(),0));
        int index=matrix.size();
        for(int i=0;i<matrix.size();i++){
            index=index-1;
            for(int j=0;j<matrix[0].size();j++){
                answer[j][index]=matrix[i][j];
            }
        }
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                matrix[i][j]=answer[i][j];
            }
        }
    }
};