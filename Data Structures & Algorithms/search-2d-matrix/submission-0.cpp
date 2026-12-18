class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int left = 0;
        int right = matrix.size()-1;

        while(left<=right){
            int mid = left+((right-left)/2);

            if(matrix[mid][0] <= target &&  matrix[mid][(matrix[mid].size()-1)] >= target){
                int ml = 0;
                int mr = matrix[mid].size()-1;
                while(ml<=mr){
                    int mmid = ml + ((mr-ml)/2);
                    if(matrix[mid][mmid] == target){
                        return true;
                    }
                    else if(matrix[mid][mmid] > target){
                        mr = mmid-1;
                    }
                    else{
                        ml = mmid+1;
                    }
                }
                return false;
            }
            else if(matrix[mid][0] > target){
                right = mid-1;
            }
            else{
                left = mid+1;
            }
        }
        return false;
    }
};
