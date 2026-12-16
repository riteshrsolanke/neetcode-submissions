class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            int a=nums[i];
            int b=target-nums[i];
            if(mp.find(b)!=mp.end()){
                ans.push_back(mp[b]);
                ans.push_back(i);
                
            }
            mp[a]=i;
        }
        return ans;
    }
};
