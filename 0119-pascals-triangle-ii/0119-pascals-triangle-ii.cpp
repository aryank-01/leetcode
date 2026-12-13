class Solution {
public:
    vector<int> getRow(int rowIndex) {
    vector<vector<int>> pascal;
        for(int i=0;i<=rowIndex;i++){
            vector<int> rows(i+1,1);
            for(int j=1;j<i;j++){
                rows[j]=pascal[i-1][j-1]+pascal[i-1][j];
            }
            pascal.push_back(rows);
        }
        return pascal[rowIndex];
    }
};