class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int el1 = INT_MIN;
        int el2 = INT_MIN;
        int cnt1 = 0;
        int cnt2 = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(cnt1 == 0 && nums[i] != el2){
                el1 = nums[i];
                cnt1 = 1;
            }
            else if(cnt2 == 0 && nums[i] != el1){
                el2 = nums[i];
                cnt2 = 1;
            }
            else if(nums[i] == el1){
                cnt1++;
            }
            else if(nums[i] == el2){
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }
        int freq1 = 0;
        int freq2 = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == el1){
                freq1++;
            }
            else if(nums[i] == el2){
                freq2++;
            }
        }
        vector<int> result;
        int threshold = n / 3;
        if(freq1 > threshold){
            result.push_back(el1);
        }
        if(freq2 > threshold){
            result.push_back(el2);
        }
        return result;
    }
};