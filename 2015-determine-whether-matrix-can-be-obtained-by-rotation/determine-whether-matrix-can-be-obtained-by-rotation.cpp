class Solution {
public:
    bool findRotation(vector<vector<int>>& mat,
                      vector<vector<int>>& target) {

        int n = mat.size();

        for(int k = 0; k < 4; k++) {

            // Check whether matrices are equal
            if(mat == target) {
                return true;
            }

            // Rotate matrix 90 degree clockwise
            vector<vector<int>> temp(n, vector<int>(n));

            for(int i = 0; i < n; i++) {
                for(int j = 0; j < n; j++) {
                    temp[j][n - 1 - i] = mat[i][j];
                }
            }

            mat = temp;
        }

        return false;
    }
};