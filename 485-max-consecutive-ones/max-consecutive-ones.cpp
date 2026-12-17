class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxcount=0;
        int n=nums.size();
         int currentcount=0;
        for(int i=0;i<n;i++){
           if(nums[i]==1){
            currentcount++;
           }
            if(nums[i]==0){
                currentcount=0;
            }
            maxcount=max(maxcount,currentcount);

        }
        return maxcount;
    }
};