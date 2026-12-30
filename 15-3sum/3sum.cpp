class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n - 2; i++) {
            int j = i + 1;
            int k = n - 1;
            if (i > 0 && nums[i] == nums[i - 1]) {

                continue;
            }

            while (j < k) {

                if (nums[i] + nums[j] + nums[k] == 0) {
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while (j<k && nums[j] == nums[j - 1]) {
                        j++;
                    }
                    while (j<k - 1 && nums[k] == nums[k + 1]) {
                        k--;
                    }
                }

                    else if (nums[i] + nums[j] + nums[k] < 0) {
                        j++;
                    }

                    else if (nums[i] + nums[j] + nums[k] > 0) {
                        k--;
                    }
                
            }
           
        }
        return ans;
      }
    };