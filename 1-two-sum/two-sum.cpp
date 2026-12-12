class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            int f=target-nums[i];
            if(mp.find(f)!=mp.end()){
                return {i,mp[f]};
            }
            mp[nums[i]]=i;
        }
        return {-1,-1};
    }
};