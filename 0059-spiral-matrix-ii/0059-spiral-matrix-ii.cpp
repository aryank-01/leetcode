class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> arr(n, vector<int>(n, 0));
        int r=n;
        int c=n;
        int total=r*c;
        int count=1;
        int maxr=r-1,maxc=c-1;
        int minr=0,minc=0;
        while(count<=total){
            for(int i=minc;i<=maxc && count <= total;i++){
                arr[minr][i]=count;
                count++;
            }
            minr++;
            for(int j=minr;j<=maxr && count <= total;j++){
                arr[j][maxc]=count;
                count++;
            }
            maxc--;
            for(int k=maxc;k>=minc && count <= total;k--){
                arr[maxr][k]=count;
                count++;
            }
            maxr--;
            for(int l=maxr;l>=minr && count <= total;l--){
                arr[l][minc]=count;
                count++;
            }
            minc++;
        }
        return arr;
    }
};