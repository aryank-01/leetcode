class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int cad1=0;
        int cad2=0;
        int count1=0;
        int count2=0;
        for(int i=0;i<n;i++){
            if(count1==0 && nums[i]!=cad2){
                cad1=nums[i]; 
                count1++;
            }
            else if(count2==0 && nums[i]!=cad1){
                cad2=nums[i];
                count2++;
            }
            else if(nums[i]==cad1){
                count1++;
            }
            else if(nums[i]==cad2){
                count2++;
            }
            else{
                count1--;
                count2--;
            }
        }
        int c1=0,c2=0;
        for(int i=0;i<n;i++){
            if(nums[i]==cad1) c1++;
            else if(nums[i]==cad2) c2++;
        }
        vector<int> arr;
        if(c1>n/3) arr.push_back(cad1);
        if(c2>n/3) arr.push_back(cad2);
        return arr;
        
    }
};