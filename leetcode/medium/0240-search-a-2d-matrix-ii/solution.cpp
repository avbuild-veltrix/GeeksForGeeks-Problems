class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix[0].size();
        int n = matrix.size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(matrix[i][j] == target){
                    return true;
                }
            }
        }
        return false;
    }
};


// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int r = 0;
//         int c = matrix[0].size()-1;
//         while(r < matrix.size() && c >= 0){
//             if(matrix[r][c] > target){
//                 c = c - 1;
//             }else if(matrix[r][c] < target){
//                 r = r + 1;
//             }else{
//                 return true;
//             }
//         }
//         return false;
//     }
// };