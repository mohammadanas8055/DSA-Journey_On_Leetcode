class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for(int i = 0; i < n - 2; i++){

            if(nums[i] > 0) break;
            
            if(i > 0 && nums[i] == nums[i - 1]){
                continue;
            }
            int target = -1 * nums[i];
            int left = i + 1;
            int right = n - 1;
            while(left < right){
                int sum = nums[left] + nums[right];
                if(sum == target){
                    vector<int> temp = {nums[i], nums[left], nums[right]};
                    result.push_back(temp);
                    left++;
                    right--;
                    while(left < right && nums[left] == nums[left - 1]){
                        left++;
                    }
                    while(left < right && nums[right] == nums[right + 1]){
                        right--;
                    }
                }
                else if(sum < target){
                    left++;
                }
                else{
                    right--;
                }
            }
        }
        return result;
    }
};