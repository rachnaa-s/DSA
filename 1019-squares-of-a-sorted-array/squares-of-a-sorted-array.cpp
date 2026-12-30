class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int>nums1;
        for(int i=0;i<n;i++){
            int sq=nums[i]*nums[i];
            nums1.push_back(sq);

        }
        sort(nums1.begin(),nums1.end());
        return nums1;
    }

};