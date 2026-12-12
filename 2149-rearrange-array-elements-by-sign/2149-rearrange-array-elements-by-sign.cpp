class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> arr;
        vector<int> brr;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                arr.push_back(nums[i]);
            }
            else{
                brr.push_back(nums[i]);
            }
        }
        int j=0;
        for(int i=0;i<n;i=i+2){
            nums[i]=arr[j];
            nums[i+1]=brr[j];
            j++;
        }        
        return nums;
    }
};