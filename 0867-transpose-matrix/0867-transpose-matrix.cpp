class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        vector<vector<int>> result ; 
        int rows = matrix.size(); 
        int cols = matrix[0].size() ; 

        for(int j = 0 ; j < cols ; j++){
            vector<int> current ; 
            for(int i = 0 ; i < rows ;i++){
                current.push_back(matrix[i][j]) ;               
            }  
            result.push_back(current);      
        }
        return result ; 
    }
};