class Solution {
public:
    int majorityElement(vector<int>& nums) {
     unordered_map<int,int> mp;
    int threshold = nums.size() / 2;
     for(int x:nums){
        mp[x]++;
        if(mp[x]>threshold) return x;
     }   
     return -1;
    }
};