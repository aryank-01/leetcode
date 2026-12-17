class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid[0].size();
        int sum=((n*n)*((n*n)+1))/2;
        map<int,int> mp;     
        vector<int> arr;
        int dup;
        int gridsum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(mp.find(grid[i][j])!=mp.end()){
                    arr.push_back(grid[i][j]);
                    dup=grid[i][j];
                    break;
                }
                mp[grid[i][j]]=grid[i][j];
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                gridsum=gridsum+grid[i][j];
            }
        }
        int missing=(sum-gridsum)+dup;
        arr.push_back(missing);   
        return arr;
    }
};