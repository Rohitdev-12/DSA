class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        deque<int> dq;
        int high=0;
        int low=0;
        for(high=0;high<nums.size();high++){
            low=high-k+1;
            if(!dq.empty()&&dq.front()<low){
                dq.pop_front();
            }
            while(!dq.empty()&&nums[dq.back()]<nums[high]){
                dq.pop_back();
            }
            dq.push_back(high);
            if(high>=k-1){
                ans.push_back(nums[dq.front()]);
            }

        }
        return ans;
    }
};