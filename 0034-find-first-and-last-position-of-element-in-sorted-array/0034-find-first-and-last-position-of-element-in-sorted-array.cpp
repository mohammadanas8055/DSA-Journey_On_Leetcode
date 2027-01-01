class Solution{
public:
    vector<int> searchRange(vector<int> &nums, int target) {
        int low = 0;
        int high = nums.size() - 1;
        int lower = nums.size();
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] >= target){
                lower = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        low = 0;
        high = nums.size() - 1;
        int upper = nums.size();
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] > target){
                upper = mid;
                high = mid - 1;
            } 
            else{
                low = mid + 1;
            }
        }
        if(lower == upper){
            return {-1, -1};
        }
        return {lower, upper - 1};
    }
};