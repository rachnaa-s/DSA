class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int>sq(n);
        int left=0;
        int right=n-1;
        int k=n-1;
        while(left<=right){
            if(abs(nums[left])>=abs(nums[right])){
                sq[k]=nums[left]*nums[left];
                k--;
                left++;
            }
            else{
                sq[k]=nums[right]*nums[right];
                k--;
                right--;
            }
        }
        return sq;
    }
};