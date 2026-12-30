             if(matrix[r][c] > target){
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

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix[0].size();
        int n = matrix.size();
        for(int i = 0; i < n; i++){
            int low = 0, high = m-1;
            while(low <= high){
                int mid = low + (high - low)/2;
                if(matrix[i][mid] == target){
                    return true;
                }
                if(target < matrix[i][mid]){
                    high = mid - 1;
                }else{
                    low = mid + 1;
                }
            }
        }
        return false;
    }
};