class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max_prod = nums[0];
        int min_prod = nums[0];
        int result = nums[0];
        int n = nums.size();
        for(int i = 1; i < n; i++){
            if(nums[i] < 0){
                swap(max_prod, min_prod);
            }

            max_prod = max(nums[i], max_prod * nums[i]); // Whether you are extending, or starting afresh(need maximum possible positive value, hence max)

            min_prod = min(nums[i], min_prod * nums[i]); // Extending or afresh? (minimum needed so it can be an underlying giant which will give a huge benefit if we get another negative number)

            result = max(result, max_prod);
        }
        return result;
    }
};