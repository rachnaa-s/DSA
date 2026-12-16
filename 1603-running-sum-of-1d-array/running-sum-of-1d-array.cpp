class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        int rumsum=0;
        for(int i=0;i<n;i++){
            rumsum+=nums[i];
            nums[i]=rumsum;
        }
        return nums;
    }
};