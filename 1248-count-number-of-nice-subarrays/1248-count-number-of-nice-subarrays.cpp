class Solution {
public:
    int atmost(vector<int>& nums, int k) {
       int low=0,high=0,result=0,oddcount=0;
       for(high=0;high<nums.size();high++){
        if(nums[high]%2==1){
            oddcount++;
        }
        while(oddcount>k){
            if(nums[low]%2==1) oddcount--;
            low++;
        }
        result+=high-low+1;
       } 
       return result;
    }
     int numberOfSubarrays(vector<int>& nums, int k){
        return atmost(nums,k)-atmost(nums,k-1);
     }
};