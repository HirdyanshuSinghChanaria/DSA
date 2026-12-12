class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            auto it=find(nums.begin()+i+1,nums.end(),target-nums[i]);
            if(it!=nums.end()){
                int a=it-nums.begin();
                return {i,a};
            }
        }
        return {-1,-1};
    }
};