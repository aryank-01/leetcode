class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid[0].size();
        int sum=((n*n)*((n*n)+1))/2;
        map<int,int> mp;     
        int dup;
        int gridsum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                mp[grid[i][j]]++;
                if(mp[grid[i][j]]==2){
                    dup=grid[i][j];
                }
                gridsum=gridsum+grid[i][j];
            }
        }

        int missing=(sum-gridsum)+dup;
 
        return {dup,missing};
    }
};