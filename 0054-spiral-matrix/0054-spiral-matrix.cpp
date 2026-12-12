class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> arr;
        int r=matrix.size();
        int c=matrix[0].size();
        int total=r*c;
        int count=0;
        int maxr=r-1,maxc=c-1;
        int minr=0,minc=0;
        while(count<total){
            for(int i=minc;i<=maxc && count < total;i++){
                arr.push_back(matrix[minr][i]);
                count++;
            }
            minr++;
            for(int j=minr;j<=maxr && count < total;j++){
                arr.push_back(matrix[j][maxc]);
                count++;
            }
            maxc--;
            for(int k=maxc;k>=minc && count < total;k--){
                arr.push_back(matrix[maxr][k]);
                count++;
            }
            maxr--;
            for(int l=maxr;l>=minr && count < total;l--){
                arr.push_back(matrix[l][minc]);
                count++;
            }
            minc++;
        }
        return arr;

    }
};