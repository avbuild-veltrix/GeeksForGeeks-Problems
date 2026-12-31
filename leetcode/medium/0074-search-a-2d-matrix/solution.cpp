i < mat.size(); i++){
//             for(int j = 0; j < mat[0].size(); j++){
//                 if(mat[i][j] == x){
//                     return true;
//                 }
//             }
//         }
//         return false;
//     }
// };

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int row = mat.size();
        int column = mat[0].size();
        int low = 0;
        int high = row * column - 1;

        while(low <= high){
            int mid = low + (high - low)/2;

            int r = mid / column;
            int c = mid % column;

            if(mat[r][c] == target){
                return true;
            }else if(mat[r][c] < target){
                low = mid + 1;
            }else{
                high = mid - 1;
            }
        }
        return false;
    }
};

// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& mat, int target) {
//         int row = mat.size();
//         int column = mat