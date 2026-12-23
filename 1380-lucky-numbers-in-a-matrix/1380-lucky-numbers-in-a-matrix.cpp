class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> ans;
        
        for(int i = 0;i < m;i++){
            int minCol = 0;
            for(int j = 0;j < n;j++){
                
                if(matrix[i][j] < matrix[i][minCol]){
                    minCol = j;

                }
            }   
        int minVal = matrix[i][minCol];
        
        bool isMax = true;
        for(int k=0; k<m;k++){
            if(matrix[k][minCol]> minVal){
                isMax  = false;
                break;
            }
        }
        if(isMax){
            ans.push_back(minVal);
        }
        }
        return ans;
    }
};